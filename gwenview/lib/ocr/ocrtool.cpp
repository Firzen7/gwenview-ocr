#include "ocrtool.h"

#include <lib/document/document.h>
#include <lib/documentview/rasterimageview.h>
#include <lib/gwenviewconfig.h>

#include <QApplication>
#include <QCache>
#include <QClipboard>
#include <QCryptographicHash>
#include <QDirIterator>
#include <QGraphicsSceneHoverEvent>
#include <QGraphicsSceneMouseEvent>
#include <QKeyEvent>
#include <QMutex>
#include <QPainter>
#include <QPromise>
#include <QThreadPool>
#include <QTimer>
#include <QTransform>
#include <QtConcurrent/QtConcurrent>

#include <tesseract/baseapi.h>
#include <tesseract/ocrclass.h>

#include <algorithm>
#include <array>
#include <limits>
#include <memory>
#include <optional>

namespace Gwenview
{

namespace
{
struct CachedOcrResult {
    qint64 imageKey;
    QByteArray fingerprint;
    QList<OcrLine> lines;
};

struct OcrWorkerState {
    QMutex mutex;
    QCache<QByteArray, CachedOcrResult> cache{32 * 1024}; // Approximate storage in KiB
    QThreadPool pool;

    OcrWorkerState()
    {
        pool.setMaxThreadCount(1);
    }
};

Q_GLOBAL_STATIC(OcrWorkerState, ocrWorkerState)
}

QStringList OcrTool::availableLanguages()
{
    tesseract::TessBaseAPI api;
    // Resolve the tessdata directory through Tesseract without loading a model.
    api.Init(nullptr, "~eng");
    const QString dataPath = QString::fromUtf8(api.GetDatapath());
    if (dataPath.isEmpty()) {
        return {};
    }

    const QDir dataDir(dataPath);
    QDirIterator files(dataPath, {QStringLiteral("*.traineddata")}, QDir::Files | QDir::Readable, QDirIterator::Subdirectories);
    QStringList languages;
    while (files.hasNext()) {
        QString code = dataDir.relativeFilePath(files.next());
        code.chop(sizeof(".traineddata") - 1);
        if (code != QStringLiteral("osd") && code != QStringLiteral("equ")) {
            languages.append(code);
        }
    }
    languages.sort();
    return languages;
}

static std::optional<QList<OcrLine>> recognizeLines(tesseract::TessBaseAPI &api,
                                                   const QImage &image,
                                                   tesseract::PageSegMode mode,
                                                   QPromise<QList<OcrLine>> &promise)
{
    if (promise.isCanceled()) {
        return {};
    }
    api.SetPageSegMode(mode);
    api.SetImage(image.constBits(), image.width(), image.height(), image.depth() / 8, image.bytesPerLine());
    tesseract::ETEXT_DESC monitor;
    monitor.cancel_this = &promise;
    monitor.cancel = [](void *context, int) {
        return static_cast<QPromise<QList<OcrLine>> *>(context)->isCanceled();
    };
    if (api.Recognize(&monitor) != 0 || promise.isCanceled()) {
        return {};
    }

    std::unique_ptr<tesseract::ResultIterator> iterator(api.GetIterator());
    if (!iterator) {
        return QList<OcrLine>{};
    }

    QList<OcrLine> lines;
    bool keepLine = false;
    do {
        if (promise.isCanceled()) {
            return {};
        }
        if (!tesseract::PTIsTextType(iterator->BlockType())) {
            keepLine = false;
            continue;
        }
        int left, top, right, bottom;
        if (iterator->IsAtBeginningOf(tesseract::RIL_TEXTLINE)) {
            keepLine = false;
            if (!iterator->BoundingBox(tesseract::RIL_TEXTLINE, &left, &top, &right, &bottom)) {
                continue;
            }

            const std::unique_ptr<char[]> lineText(iterator->GetUTF8Text(tesseract::RIL_TEXTLINE));
            const QString text = QString::fromUtf8(lineText.get());
            if (mode == tesseract::PSM_SPARSE_TEXT) {
                // Reflections and textures can look like isolated characters in the sparse pass.
                const auto lettersAndDigits = std::count_if(text.begin(), text.end(), [](QChar character) {
                    return character.isLetterOrNumber();
                });
                if (lettersAndDigits < 3 || iterator->Confidence(tesseract::RIL_TEXTLINE) < 85) {
                    continue;
                }
            }

            lines.append({QRect(left, top, right - left, bottom - top), {}, text.isRightToLeft()});
            keepLine = true;
        }

        if (keepLine) {
            const std::unique_ptr<char[]> symbol(iterator->GetUTF8Text(tesseract::RIL_SYMBOL));
            const QString text = QString::fromUtf8(symbol.get());
            if (!text.trimmed().isEmpty() && iterator->BoundingBox(tesseract::RIL_SYMBOL, &left, &top, &right, &bottom)) {
                lines.last().characters.append({
                    QRect(left, top, right - left, bottom - top),
                    text,
                    iterator->IsAtBeginningOf(tesseract::RIL_WORD),
                });
            }
        }
    } while (iterator->Next(tesseract::RIL_SYMBOL));

    lines.erase(std::remove_if(lines.begin(), lines.end(), [](const OcrLine &line) {
        return line.characters.isEmpty();
    }), lines.end());
    return lines;
}

static QImage prepareSparsePass(const QImage &image, const QPromise<QList<OcrLine>> &promise)
{
    constexpr int maxDimension = 1600;
    QImage reduced = image;
    if (image.width() > maxDimension || image.height() > maxDimension) {
        reduced = image.scaled(maxDimension, maxDimension, Qt::KeepAspectRatio, Qt::SmoothTransformation);
    }
    QImage contrast = reduced.convertToFormat(QImage::Format_Grayscale8);
    // Map bright lettering to dark strokes and remove midtone texture.
    constexpr int brightThreshold = 168;
    for (int y = 0; y < contrast.height(); ++y) {
        if (promise.isCanceled()) {
            return {};
        }
        auto *row = contrast.scanLine(y);
        for (int x = 0; x < contrast.width(); ++x) {
            row[x] = row[x] >= brightThreshold ? 0 : 255;
        }
    }
    return contrast;
}

static void mergeSparseLines(QList<OcrLine> &lines, QList<OcrLine> extraLines, const QTransform &toOriginal)
{
    std::stable_sort(extraLines.begin(), extraLines.end(), [](const OcrLine &first, const OcrLine &second) {
        return first.rect.top() < second.rect.top();
    });
    for (auto &extra : extraLines) {
        extra.rect = toOriginal.mapRect(QRectF(extra.rect)).toAlignedRect();
        const auto overlaps = [&extra](const OcrLine &line) {
            const QRect common = extra.rect.intersected(line.rect);
            return common.width() * 2 >= std::min(extra.rect.width(), line.rect.width())
                && common.height() * 2 >= std::min(extra.rect.height(), line.rect.height());
        };
        if (std::any_of(lines.cbegin(), lines.cend(), overlaps)) {
            continue;
        }

        for (auto &character : extra.characters) {
            character.rect = toOriginal.mapRect(QRectF(character.rect)).toAlignedRect();
        }
        // Insert before a lower line in the same column, preserving the main pass's reading order.
        const auto nextLine = std::find_if(lines.cbegin(), lines.cend(), [&extra](const OcrLine &line) {
            return line.rect.center().y() > extra.rect.center().y()
                && line.rect.left() <= extra.rect.right() && extra.rect.left() <= line.rect.right();
        });
        lines.insert(nextLine, std::move(extra));
    }
}

static QByteArray pixelFingerprint(const QImage &rgb, const QPromise<QList<OcrLine>> &promise)
{
    QCryptographicHash hash(QCryptographicHash::Blake2b_256);
    const std::array dimensions{rgb.width(), rgb.height()};
    hash.addData(QByteArrayView(reinterpret_cast<const char *>(dimensions.data()), sizeof(dimensions)));
    for (int row = 0; row < rgb.height(); ++row) {
        if (promise.isCanceled()) {
            return {};
        }
        // Scanline padding is outside the OCR input and may differ between decodes.
        hash.addData(QByteArrayView(reinterpret_cast<const char *>(rgb.constScanLine(row)), qsizetype(rgb.width()) * 3));
    }
    return hash.result();
}

static void recognizeText(QPromise<QList<OcrLine>> &promise,
                          OcrWorkerState *state,
                          const QImage &image,
                          const QStringList &languages,
                          const QByteArray &cacheKey)
{
    if (promise.isCanceled()) {
        return;
    }

    const QImage rgb = image.convertToFormat(QImage::Format_RGB888);
    if (rgb.isNull() || promise.isCanceled()) {
        return;
    }
    const QByteArray fingerprint = pixelFingerprint(rgb, promise);
    if (promise.isCanceled()) {
        return;
    }
    {
        const QMutexLocker lock(&state->mutex);
        if (auto *cached = state->cache.object(cacheKey); cached && cached->fingerprint == fingerprint) {
            cached->imageKey = image.cacheKey();
            promise.addResult(cached->lines);
            return;
        }
    }

    tesseract::TessBaseAPI api;
    const QByteArray languageCodes = languages.join(QLatin1Char('+')).toUtf8();
    if (api.Init(nullptr, languageCodes.isEmpty() ? "eng" : languageCodes.constData()) != 0) {
        QStringList available = OcrTool::availableLanguages();
        if (available.isEmpty()) {
            promise.addResult(QList<OcrLine>{});
            return;
        }
        const QByteArray fallback = available.contains(QStringLiteral("eng")) ? QByteArray("eng") : available.first().toUtf8();
        if (api.Init(nullptr, fallback.constData()) != 0) {
            promise.addResult(QList<OcrLine>{});
            return;
        }
    }

    auto primary = recognizeLines(api, rgb, tesseract::PSM_AUTO, promise);
    if (promise.isCanceled()) {
        return;
    }

    const QImage sparseImage = prepareSparsePass(image, promise);
    std::optional<QList<OcrLine>> extra;
    if (!promise.isCanceled() && !sparseImage.isNull()) {
        extra = recognizeLines(api, sparseImage, tesseract::PSM_SPARSE_TEXT, promise);
    }
    if (promise.isCanceled()) {
        return;
    }

    QList<OcrLine> lines = primary ? std::move(*primary) : QList<OcrLine>{};
    if (extra) {
        const QTransform toOriginal = QTransform::fromScale(qreal(image.width()) / sparseImage.width(), qreal(image.height()) / sparseImage.height());
        mergeSparseLines(lines, std::move(*extra), toOriginal);
    }
    if (primary && extra) {
        qsizetype bytes = sizeof(CachedOcrResult) + cacheKey.size() + fingerprint.size() + lines.size() * sizeof(OcrLine);
        for (const auto &line : std::as_const(lines)) {
            bytes += line.characters.size() * sizeof(OcrCharacter);
            for (const auto &character : line.characters) {
                bytes += character.text.size() * sizeof(QChar);
            }
        }
        const QMutexLocker lock(&state->mutex);
        state->cache.insert(cacheKey, new CachedOcrResult{image.cacheKey(), fingerprint, lines}, 1 + bytes / 1024);
    }
    promise.addResult(std::move(lines));
}

OcrTool::OcrTool(RasterImageView *view)
    : AbstractRasterImageViewTool(view)
{
    connect(&m_watcher, &QFutureWatcher<QList<OcrLine>>::finished, this, [this]() {
        setRecognitionRunning(false);
        if (!m_watcher.isCanceled() && m_watcher.future().resultCount() > 0 && imageView()->currentTool() == this && matchesCurrentInput()) {
            m_lines = m_watcher.result();
            imageView()->update();
        }
        Q_EMIT recognitionFinished();
    });
}

OcrTool::~OcrTool()
{
    m_watcher.cancel();
}

QFuture<QList<OcrLine>> OcrTool::recognizeImage(const QUrl &url, const QImage &image, const QStringList &languages)
{
    auto *state = ocrWorkerState();
    const QByteArray cacheKey = url.toEncoded() + '\0' + languages.join(QLatin1Char('+')).toUtf8();
    {
        const QMutexLocker lock(&state->mutex);
        if (const auto *cached = state->cache.object(cacheKey); cached && cached->imageKey == image.cacheKey()) {
            QPromise<QList<OcrLine>> promise;
            promise.start();
            promise.addResult(cached->lines);
            promise.finish();
            return promise.future();
        }
    }
    return QtConcurrent::run(&state->pool, recognizeText, state, image, languages, cacheKey);
}

bool OcrTool::isRecognitionPending() const
{
    return m_watcher.isRunning() && !m_watcher.isCanceled();
}

void OcrTool::toolActivated()
{
    const auto document = imageView()->document();
    if (!document || document->image().isNull()) {
        return;
    }

    const QImage image = document->image();
    m_imageKey = image.cacheKey();
    m_languages = GwenviewConfig::ocrLanguages();
    auto future = recognizeImage(document->url(), image, m_languages);
    if (future.isFinished()) {
        if (future.resultCount() > 0) {
            m_lines = future.result();
        }
        return;
    }
    m_watcher.setFuture(future);
    // Keep fast cache hits from briefly flashing the status indicator.
    QTimer::singleShot(150, this, [this]() {
        if (isRecognitionPending()) {
            setRecognitionRunning(true);
        }
    });
}

void OcrTool::toolDeactivated()
{
    m_watcher.cancel();
    m_dragging = false;
    setRecognitionRunning(false);
}

void OcrTool::setRecognitionRunning(bool running)
{
    if (m_recognitionRunning != running) {
        m_recognitionRunning = running;
        Q_EMIT recognitionRunningChanged(running);
    }
}

bool OcrTool::matchesCurrentInput() const
{
    const auto document = imageView()->document();
    return document && !document->image().isNull() && document->image().cacheKey() == m_imageKey
        && GwenviewConfig::ocrLanguages() == m_languages;
}

bool OcrTool::hasCurrentResults() const
{
    return !m_lines.isEmpty() && matchesCurrentInput();
}

static qreal squaredDistanceToRect(const QPointF &point, const QRectF &rect)
{
    const qreal dx = std::max({rect.left() - point.x(), qreal(0), point.x() - rect.right()});
    const qreal dy = std::max({rect.top() - point.y(), qreal(0), point.y() - rect.bottom()});
    return dx * dx + dy * dy;
}

OcrTool::Position OcrTool::characterAt(const QPointF &point) const
{
    if (!hasCurrentResults() || !QRectF(QPointF(), imageView()->document()->image().size()).contains(point)) {
        return {-1, 0};
    }

    // Keep the padding stable on screen when zooming or using a high-DPI display.
    const qreal imagePixelsPerViewPixel = imageView()->devicePixelRatio() / imageView()->zoom();
    const qreal horizontalPadding = 4 * imagePixelsPerViewPixel;
    const qreal verticalPadding = 6 * imagePixelsPerViewPixel;
    const auto hit = [&](const QRectF &rect) {
        return rect.adjusted(-horizontalPadding, -verticalPadding, horizontalPadding, verticalPadding).contains(point);
    };

    Position closest{-1, 0};
    qreal bestDistance = std::numeric_limits<qreal>::max();
    for (int lineIndex = 0; lineIndex < m_lines.size(); ++lineIndex) {
        const auto &line = m_lines[lineIndex];
        if (!hit(QRectF(line.rect))) {
            continue;
        }

        // Include the gaps between letters within each word. Use the closest
        // character when padded targets from adjacent words or lines overlap.
        const auto &characters = line.characters;
        for (int first = 0; first < characters.size();) {
            QRectF wordRect(characters[first].rect);
            int end = first + 1;
            while (end < characters.size() && !characters[end].startsWord) {
                wordRect = wordRect.united(QRectF(characters[end].rect));
                ++end;
            }
            if (hit(wordRect)) {
                for (int offset = first; offset < end; ++offset) {
                    const qreal distance = squaredDistanceToRect(point, QRectF(characters[offset].rect));
                    if (distance == 0) {
                        return {lineIndex, offset};
                    }
                    if (distance < bestDistance) {
                        closest = {lineIndex, offset};
                        bestDistance = distance;
                    }
                }
            }
            first = end;
        }
    }
    return closest;
}

int OcrTool::nearestLine(const QPointF &point) const
{
    int closest = -1;
    qreal bestDistance = std::numeric_limits<qreal>::max();
    for (int index = 0; index < m_lines.size(); ++index) {
        const qreal distance = squaredDistanceToRect(point, QRectF(m_lines[index].rect));
        if (distance < bestDistance) {
            bestDistance = distance;
            closest = index;
        }
    }
    return closest;
}

OcrTool::Position OcrTool::positionAt(const QPointF &point, int lineIndex) const
{
    const auto &line = m_lines[lineIndex];
    int offset = 0;
    for (const auto &character : line.characters) {
        const qreal center = QRectF(character.rect).center().x();
        if (line.rightToLeft ? point.x() > center : point.x() < center) {
            break;
        }
        ++offset;
    }
    return {lineIndex, offset};
}

void OcrTool::paint(QPainter *painter)
{
    if (m_anchor.line < 0 || !hasCurrentResults()) {
        return;
    }

    const auto start = std::min(m_anchor, m_cursor);
    const auto end = std::max(m_anchor, m_cursor);
    QColor highlight = QApplication::palette().color(QPalette::Highlight);
    highlight.setAlphaF(0.35);

    for (int index = start.line; index <= end.line; ++index) {
        const auto &line = m_lines[index];
        const int first = index == start.line ? start.offset : 0;
        const int last = index == end.line ? end.offset : line.characters.size();
        if (first == last) {
            continue;
        }

        QRectF bounds;
        for (int offset = first; offset < last; ++offset) {
            bounds = bounds.united(QRectF(line.characters[offset].rect));
        }
        const QRectF rect(bounds.left(), line.rect.y(), bounds.width(), line.rect.height());
        painter->fillRect(imageView()->mapToView(rect), highlight);
    }
}

QString OcrTool::selectedText() const
{
    if (m_anchor.line < 0 || !hasCurrentResults()) {
        return {};
    }

    const auto start = std::min(m_anchor, m_cursor);
    const auto end = std::max(m_anchor, m_cursor);
    QString text;
    for (int index = start.line; index <= end.line; ++index) {
        const auto &characters = m_lines[index].characters;
        const int first = index == start.line ? start.offset : 0;
        const int last = index == end.line ? end.offset : characters.size();
        if (first == last) {
            continue;
        }
        if (!text.isEmpty()) {
            text += QLatin1Char('\n');
        }
        for (int offset = first; offset < last; ++offset) {
            if (offset > first && characters[offset].startsWord) {
                text += QLatin1Char(' ');
            }
            text += characters[offset].text;
        }
    }

    return text;
}

bool OcrTool::copySelection() const
{
    const QString text = selectedText();
    if (text.isEmpty()) {
        return false;
    }
    QApplication::clipboard()->setText(text);
    return true;
}

void OcrTool::updatePrimarySelection() const
{
    auto *clipboard = QApplication::clipboard();
    if (clipboard->supportsSelection()) {
        const QString text = selectedText();
        if (!text.isEmpty()) {
            clipboard->setText(text, QClipboard::Selection);
        }
    }
}

void OcrTool::hoverMoveEvent(QGraphicsSceneHoverEvent *event)
{
    if (event->modifiers() == Qt::NoModifier && characterAt(imageView()->mapToImage(event->pos())).line >= 0) {
        imageView()->setCursor(Qt::IBeamCursor);
        event->accept();
    } else {
        imageView()->updateCursor();
        event->ignore();
    }
}

void OcrTool::mousePressEvent(QGraphicsSceneMouseEvent *event)
{
    event->ignore();
    if (event->button() != Qt::LeftButton || event->modifiers() != Qt::NoModifier) {
        return;
    }

    const QPointF point = imageView()->mapToImage(event->pos());
    const int line = characterAt(point).line;
    m_anchor = m_cursor = line >= 0 ? positionAt(point, line) : Position{-1, 0};
    m_dragging = line >= 0;
    imageView()->update();
    if (m_dragging) {
        imageView()->setCursor(Qt::IBeamCursor);
        event->accept();
    }
}

void OcrTool::mouseDoubleClickEvent(QGraphicsSceneMouseEvent *event)
{
    event->ignore();
    if (event->button() != Qt::LeftButton || event->modifiers() != Qt::NoModifier) {
        return;
    }

    const auto [line, offset] = characterAt(imageView()->mapToImage(event->pos()));
    if (line < 0) {
        return;
    }
    const auto &characters = m_lines[line].characters;
    int first = offset;
    while (first > 0 && !characters[first].startsWord) {
        --first;
    }
    int last = offset + 1;
    while (last < characters.size() && !characters[last].startsWord) {
        ++last;
    }
    m_anchor = {line, first};
    m_cursor = {line, last};
    m_dragging = false;
    updatePrimarySelection();
    imageView()->update();
    event->accept();
}

void OcrTool::mouseMoveEvent(QGraphicsSceneMouseEvent *event)
{
    event->ignore();
    if (!m_dragging) {
        return;
    }
    if (hasCurrentResults()) {
        const QPointF point = imageView()->mapToImage(event->pos());
        m_cursor = positionAt(point, nearestLine(point));
        imageView()->update();
    }
    event->accept();
}

void OcrTool::mouseReleaseEvent(QGraphicsSceneMouseEvent *event)
{
    event->ignore();
    if (event->button() == Qt::LeftButton && m_dragging) {
        mouseMoveEvent(event);
        m_dragging = false;
        updatePrimarySelection();
        if (event->modifiers() != Qt::NoModifier || characterAt(imageView()->mapToImage(event->pos())).line < 0) {
            imageView()->updateCursor();
        }
        event->accept();
    }
}

void OcrTool::keyPressEvent(QKeyEvent *event)
{
    if (event->key() == Qt::Key_Escape) {
        event->accept();
        Q_EMIT done();
    } else {
        event->ignore();
    }
}

} // namespace Gwenview

#include "moc_ocrtool.cpp"
