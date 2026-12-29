/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN15CHddMgrIntProxyC1Eii=0x0852c418 _ZTV15CHddMgrIntProxy=0x0954f92c _ZN13CHddOperationC1Ev=0x08539424 _ZN15CHddTemperatureC1Ev=0x085393ac _ZN12Attribute124C1Ev=0x08539510 _ZN12Attribute424C1Ev=0x08539a20 _ZN12Attribute556C1Ev=0x0852c178 _ZN17CHddDriveIdentityC1Ev=0x08539868 _ZN18CHddTimingSettingsC1Ev=0x08539918 _ZN12CHddSmartLogC1Ev=0x08539984 _ZN12Attribute764C1Ev=0x0852c3f8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0852c0c0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHddOperation {
    CHddOperation();

    int m_0[2];
};

struct CHddTemperature {
    CHddTemperature();

    int m_0[2];
};

struct Attribute124 {
    Attribute124();

    int m_0[75];
};

struct Attribute424 {
    Attribute424();

    int m_0[5];
};

struct Attribute556 {
    Attribute556();

    int m_0[13];
};

struct CHddDriveIdentity {
    CHddDriveIdentity();

    int m_0[4];
};

struct CHddTimingSettings {
    CHddTimingSettings();

    int m_0[10];
};

struct CHddSmartLog {
    CHddSmartLog();

    int m_0[7];
};

struct Attribute764 {
    Attribute764();

    int m_0[17];
};

class CHddMgrIntProxy : public CHBClient {
public:
    CHddMgrIntProxy(int a, int b);
    virtual ~CHddMgrIntProxy();

private:
    int m_100[2];
    CHddOperation m_108;
    CHddTemperature m_116;
    Attribute124 m_124;
    Attribute424 m_424;
    int m_versions[8];
    int m_requests[20];
    Attribute556 m_556;
    CHddDriveIdentity m_608;
    CHddTimingSettings m_624;
    CHddSmartLog m_664;
    CHddSmartLog m_692;
    CHddSmartLog m_720;
    int m_748[4];
    Attribute764 m_764;
};

CHddMgrIntProxy::CHddMgrIntProxy(int a, int b)
    : CHBClient(a, b, 46, attributeInfo(), m_versions, m_requests)
{
}

CHddMgrIntProxy *createCHddMgrIntProxy(int a, int b) __asm__("FUN_0852c510");

CHddMgrIntProxy *createCHddMgrIntProxy(int a, int b)
{
    return new CHddMgrIntProxy(a, b);
}
