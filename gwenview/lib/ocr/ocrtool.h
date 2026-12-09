#ifndef OCRTOOL_H
#define OCRTOOL_H

#include <QFutureWatcher>
#include <QList>
#include <QPoint>
#include <QRect>
#include <QString>
#include <QStringList>
#include <lib/documentview/abstractrasterimageviewtool.h>
#include <lib/gwenviewlib_export.h>

class QImage;
class QUrl;

namespace Gwenview
{

struct OcrCharacter {
    QRect rect;
    QString text;
    bool startsWord;
};

struct OcrLine {
    QRect rect;
    QList<OcrCharacter> characters;
    bool rightToLeft;
};

class GWENVIEWLIB_EXPORT OcrTool : public AbstractRasterImageViewTool
{
    Q_OBJECT
public:
    explicit OcrTool(RasterImageView *view);
    ~OcrTool() override;
    static QStringList availableLanguages();
    static QFuture<QList<OcrLine>> recognizeImage(const QUrl &url, const QImage &image, const QStringList &languages);
    bool copySelection() const;
    bool matchesCurrentInput() const;
    bool isRecognitionPending() const;

    void toolActivated() override;
    void toolDeactivated() override;

    void paint(QPainter *painter) override;
    void hoverMoveEvent(QGraphicsSceneHoverEvent *event) override;
    void mousePressEvent(QGraphicsSceneMouseEvent *event) override;
    void mouseDoubleClickEvent(QGraphicsSceneMouseEvent *event) override;
    void mouseMoveEvent(QGraphicsSceneMouseEvent *event) override;
    void mouseReleaseEvent(QGraphicsSceneMouseEvent *event) override;
    void keyPressEvent(QKeyEvent *event) override;

Q_SIGNALS:
    void done();
    void recognitionRunningChanged(bool running);
    void recognitionFinished();

private:
    struct Position {
        int line;
        int offset;

        bool operator<(const Position &other) const
        {
            return line < other.line || (line == other.line && offset < other.offset);
        }
    };

    bool hasCurrentResults() const;
    QString selectedText() const;
    void updatePrimarySelection() const;
    void setRecognitionRunning(bool running);
    Position characterAt(const QPointF &point) const;
    int nearestLine(const QPointF &point) const;
    Position positionAt(const QPointF &point, int line) const;

    QFutureWatcher<QList<OcrLine>> m_watcher;
    QList<OcrLine> m_lines;
    QStringList m_languages;
    qint64 m_imageKey = 0;
    Position m_anchor{-1, 0};
    Position m_cursor{-1, 0};
    bool m_dragging = false;
    bool m_recognitionRunning = false;
};

} // namespace Gwenview

#endif // OCRTOOL_H
