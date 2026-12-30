/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN30CEngineeringAccessPresCtrlBaseD2Ev=0x08953a78 _ZN37CEngineeringAccessPresCtrlAddressbookD1Ev=0x089383e8 _ZN41CSPProfMgrEngineeringNotificationListenerD2Ev=0x091d322c _ZTV37CEngineeringAccessPresCtrlAddressbook=0x096da874 _ZdlPv=0x0807e414 .LC0=0x096da8c0 */
#pragma interface

class CEngineeringAccessPresCtrlAddressbook;
class CEngineeringAccessPresCtrlBase;
class CSPProfMgrEngineeringNotificationListener;
class CSPProfMgrEngineeringProxy;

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

    int m_4[24];
};

class CSPProfMgrEngineeringNotificationListener {
public:
    virtual ~CSPProfMgrEngineeringNotificationListener();
};

class CEngineeringAccessPresCtrlAddressbook : public CEngineeringAccessPresCtrlBase, public CSPProfMgrEngineeringNotificationListener {
public:
    virtual ~CEngineeringAccessPresCtrlAddressbook();
    void unregisterNotifications() __asm__("FUN_08938358");
};

class CSPProfMgrEngineeringProxy {
public:
    static void releaseProxy(const char *name) __asm__("FUN_091d2c60");
};

CEngineeringAccessPresCtrlAddressbook::~CEngineeringAccessPresCtrlAddressbook()
{
    unregisterNotifications();
    CSPProfMgrEngineeringProxy::releaseProxy("ProfileManagerPresCtrl");
}
