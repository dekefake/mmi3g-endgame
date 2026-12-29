/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN30CSPHSDARSTunerEngineeringProxyC1Eii=0x091a37fc _ZTV30CSPHSDARSTunerEngineeringProxy=0x099d8ffc _ZN17CSDARSFrequenciesC1Ev=0x0907addc _ZN12Attribute108C1Ev=0x0907adf2 _ZN12Attribute116C1Ev=0x091a2cd8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091a36d0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CSDARSFrequencies {
    CSDARSFrequencies();

    int m_0;
};

struct Attribute108 {
    Attribute108();

    int m_0[2];
};

struct Attribute116 {
    Attribute116();

    int m_0[6];
};

class CSPHSDARSTunerEngineeringProxy : public CHBClient {
public:
    CSPHSDARSTunerEngineeringProxy(int a, int b);
    virtual ~CSPHSDARSTunerEngineeringProxy();

private:
    int m_100[1];
    CSDARSFrequencies m_104;
    Attribute108 m_108;
    Attribute116 m_116;
    int m_versions[4];
};

CSPHSDARSTunerEngineeringProxy::CSPHSDARSTunerEngineeringProxy(int a, int b)
    : CHBClient(a, b, 7, attributeInfo(), m_versions, 0)
{
}

CSPHSDARSTunerEngineeringProxy *createCSPHSDARSTunerEngineeringProxy(int a, int b) __asm__("FUN_091a3874");

CSPHSDARSTunerEngineeringProxy *createCSPHSDARSTunerEngineeringProxy(int a, int b)
{
    return new CSPHSDARSTunerEngineeringProxy(a, b);
}
