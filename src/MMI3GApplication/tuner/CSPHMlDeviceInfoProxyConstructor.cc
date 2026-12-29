/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN21CSPHMlDeviceInfoProxyC1Eii=0x09081f48 _ZTV21CSPHMlDeviceInfoProxy=0x0998e8f4 _ZN12Attribute100C1Ev=0x085f7d50 _ZN12Attribute120C1Ev=0x085f7ee8 _ZN17CMlDeviceIdentityC1Ev=0x085f720c _ZN20CMlDeviceDescriptionC1Ev=0x085f72a0 _ZN13CMlDeviceNameC1Ev=0x085f7474 _ZN14CMlDeviceTextsC1Ev=0x085f74f8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09081d6c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute100 {
    Attribute100();

    int m_0[5];
};

struct Attribute120 {
    Attribute120();

    int m_0[5];
};

struct CMlDeviceIdentity {
    CMlDeviceIdentity();

    int m_0[9];
};

struct CMlDeviceDescription {
    CMlDeviceDescription();

    int m_0[15];
};

struct CMlDeviceName {
    CMlDeviceName();

    int m_0[6];
};

struct CMlDeviceTexts {
    CMlDeviceTexts();

    int m_0[12];
};

class CSPHMlDeviceInfoProxy : public CHBClient {
public:
    CSPHMlDeviceInfoProxy(int a, int b);
    virtual ~CSPHMlDeviceInfoProxy();

private:
    Attribute100 m_100;
    Attribute120 m_120;
    int m_versions[2];
    int m_requests[4];
    CMlDeviceIdentity m_164;
    CMlDeviceDescription m_200;
    CMlDeviceName m_260;
    CMlDeviceTexts m_284;
};

CSPHMlDeviceInfoProxy::CSPHMlDeviceInfoProxy(int a, int b)
    : CHBClient(a, b, 10, attributeInfo(), m_versions, m_requests)
{
}

CSPHMlDeviceInfoProxy *createCSPHMlDeviceInfoProxy(int a, int b) __asm__("FUN_09082000");

CSPHMlDeviceInfoProxy *createCSPHMlDeviceInfoProxy(int a, int b)
{
    return new CSPHMlDeviceInfoProxy(a, b);
}
