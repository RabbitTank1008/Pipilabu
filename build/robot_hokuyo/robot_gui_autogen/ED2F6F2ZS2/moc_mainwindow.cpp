/****************************************************************************
** Meta object code from reading C++ file 'mainwindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../src/robot_hokuyo/QTApp/robot_gui/mainwindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mainwindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MainWindow_t {
    QByteArrayData data[18];
    char stringdata0[245];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MainWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MainWindow_t qt_meta_stringdata_MainWindow = {
    {
QT_MOC_LITERAL(0, 0, 10), // "MainWindow"
QT_MOC_LITERAL(1, 11, 14), // "connectToESP32"
QT_MOC_LITERAL(2, 26, 0), // ""
QT_MOC_LITERAL(3, 27, 17), // "disconnectToESP32"
QT_MOC_LITERAL(4, 45, 18), // "updateSpeedDisplay"
QT_MOC_LITERAL(5, 64, 14), // "CmdVelCallback"
QT_MOC_LITERAL(6, 79, 36), // "geometry_msgs::msg::Twist::Sh..."
QT_MOC_LITERAL(7, 116, 3), // "msg"
QT_MOC_LITERAL(8, 120, 14), // "updateOdometry"
QT_MOC_LITERAL(9, 135, 9), // "resetPose"
QT_MOC_LITERAL(10, 145, 15), // "updateFrameList"
QT_MOC_LITERAL(11, 161, 17), // "updateLaserTopics"
QT_MOC_LITERAL(12, 179, 15), // "updateMapTopics"
QT_MOC_LITERAL(13, 195, 11), // "moveForward"
QT_MOC_LITERAL(14, 207, 8), // "moveBack"
QT_MOC_LITERAL(15, 216, 8), // "moveLeft"
QT_MOC_LITERAL(16, 225, 9), // "moveRight"
QT_MOC_LITERAL(17, 235, 9) // "stopRobot"

    },
    "MainWindow\0connectToESP32\0\0disconnectToESP32\0"
    "updateSpeedDisplay\0CmdVelCallback\0"
    "geometry_msgs::msg::Twist::SharedPtr\0"
    "msg\0updateOdometry\0resetPose\0"
    "updateFrameList\0updateLaserTopics\0"
    "updateMapTopics\0moveForward\0moveBack\0"
    "moveLeft\0moveRight\0stopRobot"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MainWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      14,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   84,    2, 0x08 /* Private */,
       3,    0,   85,    2, 0x08 /* Private */,
       4,    0,   86,    2, 0x08 /* Private */,
       5,    1,   87,    2, 0x08 /* Private */,
       8,    0,   90,    2, 0x08 /* Private */,
       9,    0,   91,    2, 0x08 /* Private */,
      10,    0,   92,    2, 0x08 /* Private */,
      11,    0,   93,    2, 0x08 /* Private */,
      12,    0,   94,    2, 0x08 /* Private */,
      13,    0,   95,    2, 0x08 /* Private */,
      14,    0,   96,    2, 0x08 /* Private */,
      15,    0,   97,    2, 0x08 /* Private */,
      16,    0,   98,    2, 0x08 /* Private */,
      17,    0,   99,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 6,    7,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MainWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MainWindow *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->connectToESP32(); break;
        case 1: _t->disconnectToESP32(); break;
        case 2: _t->updateSpeedDisplay(); break;
        case 3: _t->CmdVelCallback((*reinterpret_cast< const geometry_msgs::msg::Twist::SharedPtr(*)>(_a[1]))); break;
        case 4: _t->updateOdometry(); break;
        case 5: _t->resetPose(); break;
        case 6: _t->updateFrameList(); break;
        case 7: _t->updateLaserTopics(); break;
        case 8: _t->updateMapTopics(); break;
        case 9: _t->moveForward(); break;
        case 10: _t->moveBack(); break;
        case 11: _t->moveLeft(); break;
        case 12: _t->moveRight(); break;
        case 13: _t->stopRobot(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MainWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_MainWindow.data,
    qt_meta_data_MainWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MainWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MainWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MainWindow.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int MainWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 14)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 14;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 14)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 14;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
