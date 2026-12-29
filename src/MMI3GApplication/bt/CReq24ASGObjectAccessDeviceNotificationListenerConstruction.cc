/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV47CReq24ASGObjectAccessDeviceNotificationListener=0x09524460 _ZN41CSGObjectAccessDeviceNotificationListenerD2Ev=0x084c99c8 _ZN47CReq24ASGObjectAccessDeviceNotificationListenerD1Ev=0x08492d78 _ZN47CReq24ASGObjectAccessDeviceNotificationListenerD0Ev=0x08492d98 _ZdlPv=0x0807e414 _ZTV15CTelRequestBase=0x09524494 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN19CTelRequestBaseBaseD2Ev=0x0848f32c _ZN15CTelRequestBaseD1Ev=0x08492ec0 _ZN15CTelRequestBaseD0Ev=0x08492e88 */

#pragma interface

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSGObjectAccessDeviceNotificationListener {
public:
    virtual ~CSGObjectAccessDeviceNotificationListener();
};

class CReq24ASGObjectAccessDeviceNotificationListener : public CSGObjectAccessDeviceNotificationListener {
public:
    virtual ~CReq24ASGObjectAccessDeviceNotificationListener();
};

class CTelRequestBaseBase {
public:
    virtual ~CTelRequestBaseBase();

    int m_4;
};

class CTelRequestBase : public CTelRequestBaseBase {
public:
    virtual ~CTelRequestBase();

    CPersistenceIntArray m_8;
};

CReq24ASGObjectAccessDeviceNotificationListener::~CReq24ASGObjectAccessDeviceNotificationListener()
{
}

CTelRequestBase::~CTelRequestBase()
{
}
