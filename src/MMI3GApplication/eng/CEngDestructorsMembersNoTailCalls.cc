/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN24CHBServiceStatusListenerD2Ev=0x0808addc _ZN30CEngineeringAccessPresCtrlBaseD2Ev=0x08953a78 _ZN35CEngineeringAccessPresCtrlRadioUnitD1Ev=0x0894bd14 _ZTV35CEngineeringAccessPresCtrlRadioUnit=0x096e3aac _ZdlPv=0x0807e414 .LC0=0x096e4178 */
#pragma interface

class CEngineeringAccessPresCtrlBase;
class CEngineeringAccessPresCtrlRadioUnit;
class CHBMOSTServiceBrokerProxy;
class CHBServiceStatusListener;
class CMostEventClient;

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
    virtual void vf34();

    int m_4[24];
};

class CMostEventClient {
public:
    virtual ~CMostEventClient();
    virtual void vf08();

    int m_4[3];
};

class CHBServiceStatusListener {
public:
    virtual ~CHBServiceStatusListener();
};

class CEngineeringAccessPresCtrlRadioUnit : public CEngineeringAccessPresCtrlBase, public CMostEventClient, public CHBServiceStatusListener {
public:
    virtual ~CEngineeringAccessPresCtrlRadioUnit();
    void unregisterNotifications() __asm__("FUN_08949b38");
};

class CHBMOSTServiceBrokerProxy {
public:
    static void releaseProxy(const char *name) __asm__("FUN_0808a01c");
};

CEngineeringAccessPresCtrlRadioUnit::~CEngineeringAccessPresCtrlRadioUnit()
{
    unregisterNotifications();
    CHBMOSTServiceBrokerProxy::releaseProxy("HBMOSTServiceBroker");
}
