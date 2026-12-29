/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV47CReq24ASGObjectAccessDeviceNotificationListener=0x09524460 _ZN41CSGObjectAccessDeviceNotificationListenerC2Ev=0x084c99a4 _ZN47CReq24ASGObjectAccessDeviceNotificationListenerC1Ev=0x08492d54 _ZTV15CTelRequestBase=0x09524494 _ZN19CTelRequestBaseBaseC2Ev=0x0848f2fc _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN15CTelRequestBaseC1Ev=0x08492e58 */

#pragma interface

class CPersistenceIntArray {
public:
    CPersistenceIntArray();

    int m_0;
};

class CSGObjectAccessDeviceNotificationListener {
public:
    CSGObjectAccessDeviceNotificationListener();
    virtual ~CSGObjectAccessDeviceNotificationListener();
};

class CReq24ASGObjectAccessDeviceNotificationListener : public CSGObjectAccessDeviceNotificationListener {
public:
    CReq24ASGObjectAccessDeviceNotificationListener();
    virtual ~CReq24ASGObjectAccessDeviceNotificationListener();
};

class CTelRequestBaseBase {
public:
    CTelRequestBaseBase();
    virtual ~CTelRequestBaseBase();

    int m_4;
};

class CTelRequestBase : public CTelRequestBaseBase {
public:
    CTelRequestBase();
    virtual ~CTelRequestBase();

    CPersistenceIntArray m_8;
};

CReq24ASGObjectAccessDeviceNotificationListener::CReq24ASGObjectAccessDeviceNotificationListener()
{
}

CTelRequestBase::CTelRequestBase()
{
}
