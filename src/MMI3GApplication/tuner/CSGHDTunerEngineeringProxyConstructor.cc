/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN26CSGHDTunerEngineeringProxyC1Eii=0x08fad24c _ZTV26CSGHDTunerEngineeringProxy=0x099518a0 _ZN12Attribute100C1Ev=0x08f6c4ce _ZN11CHDTestModeC1Ev=0x08f6c40c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08fad1f8");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute100 {
    Attribute100();

    int m_0[8];
};

struct CHDTestMode {
    CHDTestMode();

    int m_0;
};

class CSGHDTunerEngineeringProxy : public CHBClient {
public:
    CSGHDTunerEngineeringProxy(int a, int b);
    virtual ~CSGHDTunerEngineeringProxy();

private:
    Attribute100 m_100;
    int m_versions[1];
    int m_requests[1];
    CHDTestMode m_140;
};

CSGHDTunerEngineeringProxy::CSGHDTunerEngineeringProxy(int a, int b)
    : CHBClient(a, b, 5, attributeInfo(), m_versions, m_requests)
{
}

CSGHDTunerEngineeringProxy *createCSGHDTunerEngineeringProxy(int a, int b) __asm__("FUN_08fad2c0");

CSGHDTunerEngineeringProxy *createCSGHDTunerEngineeringProxy(int a, int b)
{
    return new CSGHDTunerEngineeringProxy(a, b);
}
