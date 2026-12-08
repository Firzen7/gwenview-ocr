/****************************************************************************
** Meta object code from reading C++ file 'viewmainpage.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../gwenview/app/viewmainpage.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'viewmainpage.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN8Gwenview12ViewMainPageE_t {};
} // unnamed namespace


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN8Gwenview12ViewMainPageE = QtMocHelpers::stringData(
    "Gwenview::ViewMainPage",
    "completed",
    "",
    "previousImageRequested",
    "nextImageRequested",
    "openUrlRequested",
    "openDirUrlRequested",
    "toggleFullScreenRequested",
    "goToBrowseModeRequested",
    "captionUpdateRequested",
    "setStatusBarVisible",
    "setThumbnailBarVisibility",
    "visible",
    "showContextMenu",
    "slotViewFocused",
    "DocumentView*",
    "slotEnterPressed",
    "trashView",
    "deselectView",
    "slotDirModelItemsAddedOrRemoved"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN8Gwenview12ViewMainPageE[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      16,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       8,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  110,    2, 0x06,    1 /* Public */,
       3,    0,  111,    2, 0x06,    2 /* Public */,
       4,    0,  112,    2, 0x06,    3 /* Public */,
       5,    1,  113,    2, 0x06,    4 /* Public */,
       6,    1,  116,    2, 0x06,    6 /* Public */,
       7,    0,  119,    2, 0x06,    8 /* Public */,
       8,    0,  120,    2, 0x06,    9 /* Public */,
       9,    1,  121,    2, 0x06,   10 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      10,    1,  124,    2, 0x0a,   12 /* Public */,
      11,    1,  127,    2, 0x08,   14 /* Private */,
      13,    0,  130,    2, 0x08,   16 /* Private */,
      14,    1,  131,    2, 0x08,   17 /* Private */,
      16,    0,  134,    2, 0x08,   19 /* Private */,
      17,    1,  135,    2, 0x08,   20 /* Private */,
      18,    1,  138,    2, 0x08,   22 /* Private */,
      19,    0,  141,    2, 0x08,   24 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QUrl,    2,
    QMetaType::Void, QMetaType::QUrl,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,   12,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 15,    2,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 15,    2,
    QMetaType::Void, 0x80000000 | 15,    2,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject Gwenview::ViewMainPage::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_ZN8Gwenview12ViewMainPageE.offsetsAndSizes,
    qt_meta_data_ZN8Gwenview12ViewMainPageE,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN8Gwenview12ViewMainPageE_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<ViewMainPage, std::true_type>,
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
        // method 'toggleFullScreenRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'goToBrowseModeRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'captionUpdateRequested'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'setStatusBarVisible'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'setThumbnailBarVisibility'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'showContextMenu'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'slotViewFocused'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<DocumentView *, std::false_type>,
        // method 'slotEnterPressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'trashView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<DocumentView *, std::false_type>,
        // method 'deselectView'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<DocumentView *, std::false_type>,
        // method 'slotDirModelItemsAddedOrRemoved'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void Gwenview::ViewMainPage::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ViewMainPage *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->completed(); break;
        case 1: _t->previousImageRequested(); break;
        case 2: _t->nextImageRequested(); break;
        case 3: _t->openUrlRequested((*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[1]))); break;
        case 4: _t->openDirUrlRequested((*reinterpret_cast< std::add_pointer_t<QUrl>>(_a[1]))); break;
        case 5: _t->toggleFullScreenRequested(); break;
        case 6: _t->goToBrowseModeRequested(); break;
        case 7: _t->captionUpdateRequested((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 8: _t->setStatusBarVisible((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 9: _t->setThumbnailBarVisibility((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 10: _t->showContextMenu(); break;
        case 11: _t->slotViewFocused((*reinterpret_cast< std::add_pointer_t<DocumentView*>>(_a[1]))); break;
        case 12: _t->slotEnterPressed(); break;
        case 13: _t->trashView((*reinterpret_cast< std::add_pointer_t<DocumentView*>>(_a[1]))); break;
        case 14: _t->deselectView((*reinterpret_cast< std::add_pointer_t<DocumentView*>>(_a[1]))); break;
        case 15: _t->slotDirModelItemsAddedOrRemoved(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _q_method_type = void (ViewMainPage::*)();
            if (_q_method_type _q_method = &ViewMainPage::completed; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _q_method_type = void (ViewMainPage::*)();
            if (_q_method_type _q_method = &ViewMainPage::previousImageRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _q_method_type = void (ViewMainPage::*)();
            if (_q_method_type _q_method = &ViewMainPage::nextImageRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _q_method_type = void (ViewMainPage::*)(const QUrl & );
            if (_q_method_type _q_method = &ViewMainPage::openUrlRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _q_method_type = void (ViewMainPage::*)(const QUrl & );
            if (_q_method_type _q_method = &ViewMainPage::openDirUrlRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _q_method_type = void (ViewMainPage::*)();
            if (_q_method_type _q_method = &ViewMainPage::toggleFullScreenRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _q_method_type = void (ViewMainPage::*)();
            if (_q_method_type _q_method = &ViewMainPage::goToBrowseModeRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _q_method_type = void (ViewMainPage::*)(const QString & );
            if (_q_method_type _q_method = &ViewMainPage::captionUpdateRequested; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
    }
}

const QMetaObject *Gwenview::ViewMainPage::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Gwenview::ViewMainPage::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ZN8Gwenview12ViewMainPageE.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int Gwenview::ViewMainPage::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 16)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 16;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 16)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 16;
    }
    return _id;
}

// SIGNAL 0
void Gwenview::ViewMainPage::completed()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void Gwenview::ViewMainPage::previousImageRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void Gwenview::ViewMainPage::nextImageRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void Gwenview::ViewMainPage::openUrlRequested(const QUrl & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void Gwenview::ViewMainPage::openDirUrlRequested(const QUrl & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void Gwenview::ViewMainPage::toggleFullScreenRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void Gwenview::ViewMainPage::goToBrowseModeRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void Gwenview::ViewMainPage::captionUpdateRequested(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}
QT_WARNING_POP
