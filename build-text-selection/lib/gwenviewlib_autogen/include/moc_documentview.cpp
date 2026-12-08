/****************************************************************************
** Meta object code from reading C++ file 'documentview.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../gwenview/lib/documentview/documentview.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'documentview.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.8.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN8Gwenview12DocumentViewE_t {};
} // unnamed namespace


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN8Gwenview12DocumentViewE = QtMocHelpers::stringData(
    "Gwenview::DocumentView",
    "completed",
    "",
    "previousImageRequested",
    "nextImageRequested",
    "openUrlRequested",
    "openDirUrlRequested",
    "captionUpdateRequested",
    "toggleFullScreenRequested",
    "videoFinished",
    "backgroundColorModeChanged",
    "BackgroundColorMode",
    "minimumZoomChanged",
    "zoomChanged",
    "adapterChanged",
    "focused",
    "Gwenview::DocumentView*",
    "zoomToFitChanged",
    "zoomToFillChanged",
    "positionChanged",
    "hudTrashClicked",
    "hudDeselectClicked",
    "fadeInFinished",
    "contextMenuRequested",
    "currentToolChanged",
    "AbstractRasterImageViewTool*",
    "isAnimatedChanged",
    "indicateLoadingToUser",
    "setZoom",
    "setZoomToFit",
    "toggleZoomToFit",
    "setZoomToFill",
    "toggleZoomToFill",
    "zoomActualSize",
    "toggleBirdEyeView",
    "setBackgroundColorMode",
    "colorMode",
    "setPosition",
    "hideAndDeleteLater",
    "finishOpenUrl",
    "slotCompleted",
    "slotLoadingFailed",
    "zoomContinuous",
    "delta",
    "center",
    "zoomIn",
    "zoomOut",
    "slotZoomChanged",
    "slotBusyChanged",
    "emitHudTrashClicked",
    "emitHudDeselectClicked",
    "emitFocused",
    "slotFadeInFinished",
    "dragThumbnailLoaded",
    "KFileItem",
    "dragThumbnailLoadingFailed",
    "setPinchParameter",
    "timeStamp",
    "zoomGesture",
    "newZoom",
    "pos",
    "rotationsGesture",
    "swipeRight",
    "swipeLeft",
    "panGesture",
    "startDragFromTouch",
    "zoom",
    "zoomToFit",
    "zoomToFill",
    "position",
    "Auto",
    "Light",
    "Neutral",
    "Dark"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN8Gwenview12DocumentViewE[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      57,   14, // methods
       4,  485, // properties
       1,  505, // enums/sets
       0,    0, // constructors
       0,       // flags
      23,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  356,    2, 0x06,    6 /* Public */,
       3,    0,  357,    2, 0x06,    7 /* Public */,
       4,    0,  358,    2, 0x06,    8 /* Public */,
       5,    1,  359,    2, 0x06,    9 /* Public */,
       6,    1,  362,    2, 0x06,   11 /* Public */,
       7,    1,  365,    2, 0x06,   13 /* Public */,
       8,    0,  368,    2, 0x06,   15 /* Public */,
       9,    0,  369,    2, 0x06,   16 /* Public */,
      10,    1,  370,    2, 0x06,   17 /* Public */,
      12,    1,  373,    2, 0x06,   19 /* Public */,
      13,    1,  376,    2, 0x06,   21 /* Public */,
      14,    0,  379,    2, 0x06,   23 /* Public */,
      15,    1,  380,    2, 0x06,   24 /* Public */,
      17,    1,  383,    2, 0x06,   26 /* Public */,
      18,    1,  386,    2, 0x06,   28 /* Public */,
      19,    0,  389,    2, 0x06,   30 /* Public */,
      20,    1,  390,    2, 0x06,   31 /* Public */,
      21,    1,  393,    2, 0x06,   33 /* Public */,
      22,    1,  396,    2, 0x06,   35 /* Public */,
      23,    0,  399,    2, 0x06,   37 /* Public */,
      24,    1,  400,    2, 0x06,   38 /* Public */,
      26,    0,  403,    2, 0x06,   40 /* Public */,
      27,    0,  404,    2, 0x06,   41 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      28,    1,  405,    2, 0x0a,   42 /* Public */,
      29,    1,  408,    2, 0x0a,   44 /* Public */,
      30,    0,  411,    2, 0x0a,   46 /* Public */,
      31,    1,  412,    2, 0x0a,   47 /* Public */,
      32,    0,  415,    2, 0x0a,   49 /* Public */,
      33,    0,  416,    2, 0x0a,   50 /* Public */,
      34,    0,  417,    2, 0x0a,   51 /* Public */,
      35,    1,  418,    2, 0x0a,   52 /* Public */,
      37,    1,  421,    2, 0x0a,   54 /* Public */,
      38,    0,  424,    2, 0x0a,   56 /* Public */,
      39,    0,  425,    2, 0x08,   57 /* Private */,
      40,    0,  426,    2, 0x08,   58 /* Private */,
      41,    0,  427,    2, 0x08,   59 /* Private */,
      42,    2,  428,    2, 0x08,   60 /* Private */,
      42,    1,  433,    2, 0x28,   63 /* Private | MethodCloned */,
      45,    1,  436,    2, 0x08,   65 /* Private */,
      45,    0,  439,    2, 0x28,   67 /* Private | MethodCloned */,
      46,    1,  440,    2, 0x08,   68 /* Private */,
      46,    0,  443,    2, 0x28,   70 /* Private | MethodCloned */,
      47,    1,  444,    2, 0x08,   71 /* Private */,
      48,    2,  447,    2, 0x08,   73 /* Private */,
      49,    0,  452,    2, 0x08,   76 /* Private */,
      50,    0,  453,    2, 0x08,   77 /* Private */,
      51,    0,  454,    2, 0x08,   78 /* Private */,
      52,    0,  455,    2, 0x08,   79 /* Private */,
      53,    2,  456,    2, 0x08,   80 /* Private */,
      55,    1,  461,    2, 0x08,   83 /* Private */,
      56,    1,  464,    2, 0x08,   85 /* Private */,
      58,    3,  467,    2, 0x08,   87 /* Private */,
      61,    1,  474,    2, 0x08,   91 /* Private */,
      62,    0,  477,    2, 0x08,   93 /* Private */,
      63,    0,  478,    2, 0x08,   94 /* Private */,
      64,    1,  479,    2, 0x08,   95 /* Private */,
      65,    1,  482,    2, 0x08,   97 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QUrl,    2,
    QMetaType::Void, QMetaType::QUrl,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 11,    2,
    QMetaType::Void, QMetaType::QReal,    2,
    QMetaType::Void, QMetaType::QReal,    2,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 16,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 16,    2,
    QMetaType::Void, 0x80000000 | 16,    2,
    QMetaType::Void, 0x80000000 | 16,    2,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 25,    2,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::QReal,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 11,   36,
    QMetaType::Void, QMetaType::QPoint,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::QPointF,   43,   44,
    QMetaType::Void, QMetaType::Int,   43,
    QMetaType::Void, QMetaType::QPointF,   44,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QPointF,   44,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QReal,    2,
    QMetaType::Void, QMetaType::QUrl, QMetaType::Bool,    2,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 54, QMetaType::QPixmap,    2,    2,
    QMetaType::Void, 0x80000000 | 54,    2,
    QMetaType::Void, QMetaType::LongLong,   57,
    QMetaType::Void, QMetaType::QReal, QMetaType::QPoint, QMetaType::LongLong,   59,   60,   57,
    QMetaType::Void, QMetaType::QReal,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QPointF,   43,
    QMetaType::Void, QMetaType::QPoint,   60,

 // properties: name, type, flags, notifyId, revision
      66, QMetaType::QReal, 0x00015103, uint(10), 0,
      67, QMetaType::Bool, 0x00015103, uint(13), 0,
      68, QMetaType::Bool, 0x00015103, uint(14), 0,
      69, QMetaType::QPoint, 0x00015103, uint(15), 0,

 // enums: name, alias, flags, count, data
      11,   11, 0x0,    4,  510,

 // enum data: key, value
      70, uint(Gwenview::DocumentView::Auto),
      71, uint(Gwenview::DocumentView::Light),
      72, uint(Gwenview::DocumentView::Neutral),
      73, uint(Gwenview::DocumentView::Dark),

       0        // eod
};

Q_CONSTINIT const QMetaObject Gwenview::DocumentView::staticMetaObject = { {
    QMetaObject::SuperData::link<QGraphicsWidget::staticMetaObject>(),
    qt_meta_stringdata_ZN8Gwenview12DocumentViewE.offsetsAndSizes,
    qt_meta_data_ZN8Gwenview12DocumentViewE,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN8Gwenview12DocumentViewE_t,
        // property 'zoom'
        QtPrivate::TypeAndForceComplete<qreal, std::true_type>,
        // property 'zoomToFit'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'zoomToFill'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'position'
        QtPrivate::TypeAndForceComplete<QPoint, std::true_type>,
        // enum 'BackgroundColorMode'
        QtPrivate::TypeAndForceComplete<DocumentView::BackgroundColorMode, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<DocumentView, std::true_type>,
        // method 'completed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'previousImageRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'nextImageRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'openUrlRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        // method 'openDirUrlRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        // method 'captionUpdateRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'toggleFullScreenRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'videoFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'backgroundColorModeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<BackgroundColorMode, std::false_type>,
        // method 'minimumZoomChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<qreal, std::false_type>,
        // method 'zoomChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<qreal, std::false_type>,
        // method 'adapterChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'focused'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<Gwenview::DocumentView *, std::false_type>,
        // method 'zoomToFitChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'zoomToFillChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'positionChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'hudTrashClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<Gwenview::DocumentView *, std::false_type>,
        // method 'hudDeselectClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<Gwenview::DocumentView *, std::false_type>,
        // method 'fadeInFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<Gwenview::DocumentView *, std::false_type>,
        // method 'contextMenuRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'currentToolChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<AbstractRasterImageViewTool *, std::false_type>,
        // method 'isAnimatedChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'indicateLoadingToUser'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setZoom'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<qreal, std::false_type>,
        // method 'setZoomToFit'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'toggleZoomToFit'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setZoomToFill'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'toggleZoomToFill'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'zoomActualSize'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'toggleBirdEyeView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setBackgroundColorMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<BackgroundColorMode, std::false_type>,
        // method 'setPosition'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QPoint &, std::false_type>,
        // method 'hideAndDeleteLater'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'finishOpenUrl'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'slotCompleted'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'slotLoadingFailed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'zoomContinuous'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<QPointF, std::false_type>,
        // method 'zoomContinuous'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'zoomIn'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QPointF, std::false_type>,
        // method 'zoomIn'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'zoomOut'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QPointF, std::false_type>,
        // method 'zoomOut'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'slotZoomChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<qreal, std::false_type>,
        // method 'slotBusyChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QUrl &, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'emitHudTrashClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'emitHudDeselectClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'emitFocused'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'slotFadeInFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'dragThumbnailLoaded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const KFileItem &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QPixmap &, std::false_type>,
        // method 'dragThumbnailLoadingFailed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const KFileItem &, std::false_type>,
        // method 'setPinchParameter'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<qint64, std::false_type>,
        // method 'zoomGesture'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<qreal, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QPoint &, std::false_type>,
        QtPrivate::TypeAndForceComplete<qint64, std::false_type>,
        // method 'rotationsGesture'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<qreal, std::false_type>,
        // method 'swipeRight'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'swipeLeft'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'panGesture'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QPointF &, std::false_type>,
        // method 'startDragFromTouch'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QPoint &, std::false_type>
    >,
    nullptr
} };

void Gwenview::DocumentView::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<DocumentView *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->completed(); break;
        case 1: _t->previousImageRequested(); break;
        case 2: _t->nextImageRequested(); break;
        case 3: _t->openUrlRequested((*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[1]))); break;
        case 4: _t->openDirUrlRequested((*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[1]))); break;
        case 5: _t->captionUpdateRequested((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 6: _t->toggleFullScreenRequested(); break;
        case 7: _t->videoFinished(); break;
        case 8: _t->backgroundColorModeChanged((*reinterpret_cast< std::add_pointer_t<BackgroundColorMode>>(_a[1]))); break;
        case 9: _t->minimumZoomChanged((*reinterpret_cast< std::add_pointer_t<qreal>>(_a[1]))); break;
        case 10: _t->zoomChanged((*reinterpret_cast< std::add_pointer_t<qreal>>(_a[1]))); break;
        case 11: _t->adapterChanged(); break;
        case 12: _t->focused((*reinterpret_cast< std::add_pointer_t<Gwenview::DocumentView*>>(_a[1]))); break;
        case 13: _t->zoomToFitChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 14: _t->zoomToFillChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 15: _t->positionChanged(); break;
        case 16: _t->hudTrashClicked((*reinterpret_cast< std::add_pointer_t<Gwenview::DocumentView*>>(_a[1]))); break;
        case 17: _t->hudDeselectClicked((*reinterpret_cast< std::add_pointer_t<Gwenview::DocumentView*>>(_a[1]))); break;
        case 18: _t->fadeInFinished((*reinterpret_cast< std::add_pointer_t<Gwenview::DocumentView*>>(_a[1]))); break;
        case 19: _t->contextMenuRequested(); break;
        case 20: _t->currentToolChanged((*reinterpret_cast< std::add_pointer_t<AbstractRasterImageViewTool*>>(_a[1]))); break;
        case 21: _t->isAnimatedChanged(); break;
        case 22: _t->indicateLoadingToUser(); break;
        case 23: _t->setZoom((*reinterpret_cast< std::add_pointer_t<qreal>>(_a[1]))); break;
        case 24: _t->setZoomToFit((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 25: _t->toggleZoomToFit(); break;
        case 26: _t->setZoomToFill((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 27: _t->toggleZoomToFill(); break;
        case 28: _t->zoomActualSize(); break;
        case 29: _t->toggleBirdEyeView(); break;
        case 30: _t->setBackgroundColorMode((*reinterpret_cast< std::add_pointer_t<BackgroundColorMode>>(_a[1]))); break;
        case 31: _t->setPosition((*reinterpret_cast< std::add_pointer_t<QPoint>>(_a[1]))); break;
        case 32: _t->hideAndDeleteLater(); break;
        case 33: _t->finishOpenUrl(); break;
        case 34: _t->slotCompleted(); break;
        case 35: _t->slotLoadingFailed(); break;
        case 36: _t->zoomContinuous((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QPointF>>(_a[2]))); break;
        case 37: _t->zoomContinuous((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 38: _t->zoomIn((*reinterpret_cast< std::add_pointer_t<QPointF>>(_a[1]))); break;
        case 39: _t->zoomIn(); break;
        case 40: _t->zoomOut((*reinterpret_cast< std::add_pointer_t<QPointF>>(_a[1]))); break;
        case 41: _t->zoomOut(); break;
        case 42: _t->slotZoomChanged((*reinterpret_cast< std::add_pointer_t<qreal>>(_a[1]))); break;
        case 43: _t->slotBusyChanged((*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[2]))); break;
        case 44: _t->emitHudTrashClicked(); break;
        case 45: _t->emitHudDeselectClicked(); break;
        case 46: _t->emitFocused(); break;
        case 47: _t->slotFadeInFinished(); break;
        case 48: _t->dragThumbnailLoaded((*reinterpret_cast< std::add_pointer_t<KFileItem>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QPixmap>>(_a[2]))); break;
        case 49: _t->dragThumbnailLoadingFailed((*reinterpret_cast< std::add_pointer_t<KFileItem>>(_a[1]))); break;
        case 50: _t->setPinchParameter((*reinterpret_cast< std::add_pointer_t<qint64>>(_a[1]))); break;
        case 51: _t->zoomGesture((*reinterpret_cast< std::add_pointer_t<qreal>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QPoint>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<qint64>>(_a[3]))); break;
        case 52: _t->rotationsGesture((*reinterpret_cast< std::add_pointer_t<qreal>>(_a[1]))); break;
        case 53: _t->swipeRight(); break;
        case 54: _t->swipeLeft(); break;
        case 55: _t->panGesture((*reinterpret_cast< std::add_pointer_t<QPointF>>(_a[1]))); break;
        case 56: _t->startDragFromTouch((*reinterpret_cast< std::add_pointer_t<QPoint>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 12:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< Gwenview::DocumentView* >(); break;
            }
            break;
        case 16:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< Gwenview::DocumentView* >(); break;
            }
            break;
        case 17:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< Gwenview::DocumentView* >(); break;
            }
            break;
        case 18:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< Gwenview::DocumentView* >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _q_method_type = void (DocumentView::*)();
            if (_q_method_type _q_method = &DocumentView::completed; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)();
            if (_q_method_type _q_method = &DocumentView::previousImageRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)();
            if (_q_method_type _q_method = &DocumentView::nextImageRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(const QUrl & );
            if (_q_method_type _q_method = &DocumentView::openUrlRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(const QUrl & );
            if (_q_method_type _q_method = &DocumentView::openDirUrlRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(const QString & );
            if (_q_method_type _q_method = &DocumentView::captionUpdateRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)();
            if (_q_method_type _q_method = &DocumentView::toggleFullScreenRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)();
            if (_q_method_type _q_method = &DocumentView::videoFinished; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(BackgroundColorMode );
            if (_q_method_type _q_method = &DocumentView::backgroundColorModeChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 8;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(qreal );
            if (_q_method_type _q_method = &DocumentView::minimumZoomChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 9;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(qreal );
            if (_q_method_type _q_method = &DocumentView::zoomChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 10;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)();
            if (_q_method_type _q_method = &DocumentView::adapterChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 11;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(Gwenview::DocumentView * );
            if (_q_method_type _q_method = &DocumentView::focused; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 12;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(bool );
            if (_q_method_type _q_method = &DocumentView::zoomToFitChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 13;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(bool );
            if (_q_method_type _q_method = &DocumentView::zoomToFillChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 14;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)();
            if (_q_method_type _q_method = &DocumentView::positionChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 15;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(Gwenview::DocumentView * );
            if (_q_method_type _q_method = &DocumentView::hudTrashClicked; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 16;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(Gwenview::DocumentView * );
            if (_q_method_type _q_method = &DocumentView::hudDeselectClicked; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 17;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(Gwenview::DocumentView * );
            if (_q_method_type _q_method = &DocumentView::fadeInFinished; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 18;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)();
            if (_q_method_type _q_method = &DocumentView::contextMenuRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 19;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)(AbstractRasterImageViewTool * );
            if (_q_method_type _q_method = &DocumentView::currentToolChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 20;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)();
            if (_q_method_type _q_method = &DocumentView::isAnimatedChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 21;
                return;
            }
        }
        {
            using _q_method_type = void (DocumentView::*)();
            if (_q_method_type _q_method = &DocumentView::indicateLoadingToUser; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 22;
                return;
            }
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< qreal*>(_v) = _t->zoom(); break;
        case 1: *reinterpret_cast< bool*>(_v) = _t->zoomToFit(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->zoomToFill(); break;
        case 3: *reinterpret_cast< QPoint*>(_v) = _t->position(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setZoom(*reinterpret_cast< qreal*>(_v)); break;
        case 1: _t->setZoomToFit(*reinterpret_cast< bool*>(_v)); break;
        case 2: _t->setZoomToFill(*reinterpret_cast< bool*>(_v)); break;
        case 3: _t->setPosition(*reinterpret_cast< QPoint*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *Gwenview::DocumentView::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Gwenview::DocumentView::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ZN8Gwenview12DocumentViewE.stringdata0))
        return static_cast<void*>(this);
    return QGraphicsWidget::qt_metacast(_clname);
}

int Gwenview::DocumentView::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QGraphicsWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 57)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 57;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 57)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 57;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void Gwenview::DocumentView::completed()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void Gwenview::DocumentView::previousImageRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void Gwenview::DocumentView::nextImageRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void Gwenview::DocumentView::openUrlRequested(const QUrl & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void Gwenview::DocumentView::openDirUrlRequested(const QUrl & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void Gwenview::DocumentView::captionUpdateRequested(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void Gwenview::DocumentView::toggleFullScreenRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void Gwenview::DocumentView::videoFinished()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void Gwenview::DocumentView::backgroundColorModeChanged(BackgroundColorMode _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void Gwenview::DocumentView::minimumZoomChanged(qreal _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void Gwenview::DocumentView::zoomChanged(qreal _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 10, _a);
}

// SIGNAL 11
void Gwenview::DocumentView::adapterChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void Gwenview::DocumentView::focused(Gwenview::DocumentView * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 12, _a);
}

// SIGNAL 13
void Gwenview::DocumentView::zoomToFitChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 13, _a);
}

// SIGNAL 14
void Gwenview::DocumentView::zoomToFillChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 14, _a);
}

// SIGNAL 15
void Gwenview::DocumentView::positionChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void Gwenview::DocumentView::hudTrashClicked(Gwenview::DocumentView * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 16, _a);
}

// SIGNAL 17
void Gwenview::DocumentView::hudDeselectClicked(Gwenview::DocumentView * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 17, _a);
}

// SIGNAL 18
void Gwenview::DocumentView::fadeInFinished(Gwenview::DocumentView * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 18, _a);
}

// SIGNAL 19
void Gwenview::DocumentView::contextMenuRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 19, nullptr);
}

// SIGNAL 20
void Gwenview::DocumentView::currentToolChanged(AbstractRasterImageViewTool * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 20, _a);
}

// SIGNAL 21
void Gwenview::DocumentView::isAnimatedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void Gwenview::DocumentView::indicateLoadingToUser()
{
    QMetaObject::activate(this, &staticMetaObject, 22, nullptr);
}
QT_WARNING_POP
