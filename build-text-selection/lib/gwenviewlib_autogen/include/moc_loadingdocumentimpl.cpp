/****************************************************************************
** Meta object code from reading C++ file 'loadingdocumentimpl.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../gwenview/lib/document/loadingdocumentimpl.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'loadingdocumentimpl.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN8Gwenview19LoadingDocumentImplE_t {};
} // unnamed namespace


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN8Gwenview19LoadingDocumentImplE = QtMocHelpers::stringData(
    "Gwenview::LoadingDocumentImpl",
    "slotMetaInfoLoaded",
    "",
    "slotImageLoaded",
    "slotDataReceived",
    "KIO::Job*",
    "slotTransferFinished",
    "KJob*"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN8Gwenview19LoadingDocumentImplE[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   38,    2, 0x08,    1 /* Private */,
       3,    0,   39,    2, 0x08,    2 /* Private */,
       4,    2,   40,    2, 0x08,    3 /* Private */,
       6,    1,   45,    2, 0x08,    6 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 5, QMetaType::QByteArray,    2,    2,
    QMetaType::Void, 0x80000000 | 7,    2,

       0        // eod
};

Q_CONSTINIT const QMetaObject Gwenview::LoadingDocumentImpl::staticMetaObject = { {
    QMetaObject::SuperData::link<AbstractDocumentImpl::staticMetaObject>(),
    qt_meta_stringdata_ZN8Gwenview19LoadingDocumentImplE.offsetsAndSizes,
    qt_meta_data_ZN8Gwenview19LoadingDocumentImplE,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN8Gwenview19LoadingDocumentImplE_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<LoadingDocumentImpl, std::true_type>,
        // method 'slotMetaInfoLoaded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'slotImageLoaded'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'slotDataReceived'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<KIO::Job *, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'slotTransferFinished'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<KJob *, std::false_type>
    >,
    nullptr
} };

void Gwenview::LoadingDocumentImpl::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<LoadingDocumentImpl *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->slotMetaInfoLoaded(); break;
        case 1: _t->slotImageLoaded(); break;
        case 2: _t->slotDataReceived((*reinterpret_cast< std::add_pointer_t<KIO::Job*>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 3: _t->slotTransferFinished((*reinterpret_cast< std::add_pointer_t<KJob*>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *Gwenview::LoadingDocumentImpl::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Gwenview::LoadingDocumentImpl::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ZN8Gwenview19LoadingDocumentImplE.stringdata0))
        return static_cast<void*>(this);
    return AbstractDocumentImpl::qt_metacast(_clname);
}

int Gwenview::LoadingDocumentImpl::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = AbstractDocumentImpl::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 4;
    }
    return _id;
}
QT_WARNING_POP
