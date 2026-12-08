/****************************************************************************
** Meta object code from reading C++ file 'zoomcombobox_p.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../gwenview/lib/zoomcombobox/zoomcombobox_p.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'zoomcombobox_p.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN8Gwenview13ZoomValidatorE_t {};
} // unnamed namespace


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN8Gwenview13ZoomValidatorE = QtMocHelpers::stringData(
    "Gwenview::ZoomValidator",
    "changed",
    "minimum",
    "maximum"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN8Gwenview13ZoomValidatorE[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       2,   14, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // properties: name, type, flags, notifyId, revision
       2, QMetaType::QReal, 0x00015103, uint(1879048193), 0,
       3, QMetaType::QReal, 0x00015103, uint(1879048193), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject Gwenview::ZoomValidator::staticMetaObject = { {
    QMetaObject::SuperData::link<QValidator::staticMetaObject>(),
    qt_meta_stringdata_ZN8Gwenview13ZoomValidatorE.offsetsAndSizes,
    qt_meta_data_ZN8Gwenview13ZoomValidatorE,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN8Gwenview13ZoomValidatorE_t,
        // property 'minimum'
        QtPrivate::TypeAndForceComplete<qreal, std::true_type>,
        // property 'maximum'
        QtPrivate::TypeAndForceComplete<qreal, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<ZoomValidator, std::true_type>
    >,
    nullptr
} };

void Gwenview::ZoomValidator::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ZoomValidator *>(_o);
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< qreal*>(_v) = _t->minimum(); break;
        case 1: *reinterpret_cast< qreal*>(_v) = _t->maximum(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setMinimum(*reinterpret_cast< qreal*>(_v)); break;
        case 1: _t->setMaximum(*reinterpret_cast< qreal*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *Gwenview::ZoomValidator::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Gwenview::ZoomValidator::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ZN8Gwenview13ZoomValidatorE.stringdata0))
        return static_cast<void*>(this);
    return QValidator::qt_metacast(_clname);
}

int Gwenview::ZoomValidator::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QValidator::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    return _id;
}
namespace CheckNotifySignalValidity_ZN8Gwenview13ZoomValidatorE {
template<typename T> using has_nullary_changed = decltype(std::declval<T>().changed());
template<typename T> using has_unary_changed = decltype(std::declval<T>().changed(std::declval<qreal>()));
static_assert(qxp::is_detected_v<has_nullary_changed, Gwenview::ZoomValidator> || qxp::is_detected_v<has_unary_changed, Gwenview::ZoomValidator>,
              "NOTIFY signal changed does not exist in class (or is private in its parent)");
}
QT_WARNING_POP
