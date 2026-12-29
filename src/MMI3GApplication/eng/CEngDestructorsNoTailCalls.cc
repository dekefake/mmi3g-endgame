/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN18CPersistenceClientD2Ev=0x0871a394 _ZN28CEngineeringAccessPresCtrlTvD1Ev=0x08945300 _ZN30CEngineeringAccessPresCtrlBaseD2Ev=0x08953a78 _ZN31CSPHTVTunerNotificationListenerD2Ev=0x091c1dc8 _ZN32CEngineeringAccessPresCtrlConfigD1Ev=0x0893c000 _ZTV28CEngineeringAccessPresCtrlTv=0x096e1500 _ZTV32CEngineeringAccessPresCtrlConfig=0x096dcd44 _ZdlPv=0x0807e414 .LC0=0x096dcda4 .LC1=0x096e1574 */
#pragma interface

class CEngineeringAccessPresCtrlBase;
class CEngineeringAccessPresCtrlConfig;
class CEngineeringAccessPresCtrlTv;
class CPersistenceClient;
class CSPHPersistenceProxy;
class CSPHTVTunerNotificationListener;
class CSPHTVTunerProxy;

class CEngineeringAccessPresCtrlBase {
public:
    virtual ~CEngineeringAccessPresCtrlBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();

    int m_4[24];
};

class CPersistenceClient {
public:
    virtual ~CPersistenceClient();
};

class CEngineeringAccessPresCtrlConfig : public CEngineeringAccessPresCtrlBase, public CPersistenceClient {
public:
    virtual ~CEngineeringAccessPresCtrlConfig();
    void unregisterNotifications() __asm__("FUN_0893bf70");
};

class CSPHPersistenceProxy {
public:
    static void release(const char *name) __asm__("FUN_08719578");
};

class CSPHTVTunerNotificationListener {
public:
    virtual ~CSPHTVTunerNotificationListener();
};

class CEngineeringAccessPresCtrlTv : public CEngineeringAccessPresCtrlBase, public CSPHTVTunerNotificationListener {
public:
    virtual ~CEngineeringAccessPresCtrlTv();
    void unregisterNotifications() __asm__("FUN_08945270");
};

class CSPHTVTunerProxy {
public:
    static void releaseProxy(const char *name) __asm__("FUN_091c0f34");
};

CEngineeringAccessPresCtrlConfig::~CEngineeringAccessPresCtrlConfig()
{
    unregisterNotifications();
    CSPHPersistenceProxy::release("PersistencePresCtrl");
}

CEngineeringAccessPresCtrlTv::~CEngineeringAccessPresCtrlTv()
{
    unregisterNotifications();
    CSPHTVTunerProxy::releaseProxy("TVTunerPresCtrl");
}
