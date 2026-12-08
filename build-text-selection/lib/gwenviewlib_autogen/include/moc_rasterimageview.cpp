/****************************************************************************
** Meta object code from reading C++ file 'rasterimageview.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../gwenview/lib/documentview/rasterimageview.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'rasterimageview.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN8Gwenview15RasterImageViewE_t {};
} // unnamed namespace


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN8Gwenview15RasterImageViewE = QtMocHelpers::stringData(
    "Gwenview::RasterImageView",
    "currentToolChanged",
    "",
    "AbstractRasterImageViewTool*",
    "imageRectUpdated",
    "slotDocumentMetaInfoLoaded",
    "slotDocumentIsAnimatedUpdated",
    "finishSetDocument"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN8Gwenview15RasterImageViewE[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   44,    2, 0x06,    1 /* Public */,
       4,    0,   47,    2, 0x06,    3 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    0,   48,    2, 0x08,    4 /* Private */,
       6,    0,   49,    2, 0x08,    5 /* Private */,
       7,    0,   50,    2, 0x08,    6 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    2,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject Gwenview::RasterImageView::staticMetaObject = { {
    QMetaObject::SuperData::link<AbstractImageView::staticMetaObject>(),
    qt_meta_stringdata_ZN8Gwenview15RasterImageViewE.offsetsAndSizes,
    qt_meta_data_ZN8Gwenview15RasterImageViewE,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN8Gwenview15RasterImageViewE_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<RasterImageView, std::true_type>,
        // method 'currentToolChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<AbstractRasterImageViewTool *, std::false_type>,
        // method 'imageRectUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'slotDocumentMetaInfoLoaded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'slotDocumentIsAnimatedUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'finishSetDocument'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void Gwenview::RasterImageView::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<RasterImageView *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->currentToolChanged((*reinterpret_cast< std::add_pointer_t<AbstractRasterImageViewTool*>>(_a[1]))); break;
        case 1: _t->imageRectUpdated(); break;
        case 2: _t->slotDocumentMetaInfoLoaded(); break;
        case 3: _t->slotDocumentIsAnimatedUpdated(); break;
        case 4: _t->finishSetDocument(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _q_method_type = void (RasterImageView::*)(AbstractRasterImageViewTool * );
            if (_q_method_type _q_method = &RasterImageView::currentToolChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _q_method_type = void (RasterImageView::*)();
            if (_q_method_type _q_method = &RasterImageView::imageRectUpdated; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject *Gwenview::RasterImageView::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Gwenview::RasterImageView::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ZN8Gwenview15RasterImageViewE.stringdata0))
        return static_cast<void*>(this);
    return AbstractImageView::qt_metacast(_clname);
}

int Gwenview::RasterImageView::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = AbstractImageView::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
    }
    return _id;
}

// SIGNAL 0
void Gwenview::RasterImageView::currentToolChanged(AbstractRasterImageViewTool * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void Gwenview::RasterImageView::imageRectUpdated()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
