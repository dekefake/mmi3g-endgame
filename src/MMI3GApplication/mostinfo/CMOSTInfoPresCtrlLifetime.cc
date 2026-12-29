/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN16CSPHMOSTInfoStubD2Ev=0x091946c0 _ZN17CMOSTInfoPresCtrlD1Ev=0x088d6020 _ZN18CPersistenceClientD2Ev=0x0871a394 _ZN24CHBServiceStatusListenerD2Ev=0x0808addc _ZN42CHBNetBlockInformationNotificationListenerD2Ev=0x08dea9a4 _ZN9CHBObjectD2Ev=0x080753b4 _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 _ZTV17CMOSTInfoPresCtrl=0x096a6124 */
#pragma interface

class CHBMOSTServiceBrokerProxy;
class CHBNetBlockInformationClientBaseBroker;
class CHBNetBlockInformationNotificationListener;
class CHBObject;
class CHBServiceStatusListener;
class CHBString;
class CPersistenceData;
class CSPHMOSTInfoStub;
class CPersistenceClient;
class CMOSTInfoPresCtrl;
class CSPHPersistenceProxy;

class CHBMOSTServiceBrokerProxy {
public:
    static void releaseProxy(int) __asm__("FUN_0808a01c");
    void removeNotification(CHBServiceStatusListener *) __asm__("FUN_0808a0bc");
};

class CHBNetBlockInformationClientBaseBroker {
public:
    void detach(CHBNetBlockInformationNotificationListener *) __asm__("FUN_08dea274");
};

class CHBNetBlockInformationNotificationListener {
public:
    virtual ~CHBNetBlockInformationNotificationListener();
    virtual void vf08();

    int m_pad4[3];
};

class CHBObject {
public:
    virtual ~CHBObject();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();

    int m_pad4[4];
};

class CHBServiceStatusListener {
public:
    virtual ~CHBServiceStatusListener();
    virtual void vf08();

    int m_pad4[3];
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class CSPHMOSTInfoStub {
public:
    virtual ~CSPHMOSTInfoStub();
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
    virtual void vf38();

    int m_pad4[32];
};

class CPersistenceClient {
public:
    virtual void vf00();
    ~CPersistenceClient();
};

class CMOSTInfoPresCtrl : public CHBObject, public CSPHMOSTInfoStub, public CHBNetBlockInformationNotificationListener, public CHBServiceStatusListener, public CPersistenceClient {
public:
    virtual ~CMOSTInfoPresCtrl();

    int m_pad188[3];
    CHBNetBlockInformationClientBaseBroker *m_200;
    CHBMOSTServiceBrokerProxy *m_204;
    CSPHPersistenceProxy *m_208;
    int m_pad212[4];
    CHBString m_228;
    CHBString m_232;
    CHBString m_236;
    CPersistenceData m_240;
};

class CSPHPersistenceProxy {
public:
    static void release(int) __asm__("FUN_08719578");
    void removeListener(CPersistenceClient *) __asm__("FUN_08719618");
};

extern int netBlockName __asm__("d_09a502d0");
extern int serviceName __asm__("d_09a502cc");
extern int persistenceName __asm__("d_09a502c8");

void mostinfoObjectCall(int) __asm__("FUN_08dea1d4");

CMOSTInfoPresCtrl::~CMOSTInfoPresCtrl()
{
    m_200->detach(this);
    mostinfoObjectCall(netBlockName);
    m_204->removeNotification(this);
    CHBMOSTServiceBrokerProxy::releaseProxy(serviceName);
    m_208->removeListener(this);
    CSPHPersistenceProxy::release(persistenceName);
}
