/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN28CSPHTIMTunerEngineeringProxyC1Eii=0x091bae6c _ZTV28CSPHTIMTunerEngineeringProxy=0x099da4a8 _ZN12Attribute100C1Ev=0x091ba4f0 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091bad40");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute100 {
    Attribute100();

    int m_0[6];
};

class CSPHTIMTunerEngineeringProxy : public CHBClient {
public:
    CSPHTIMTunerEngineeringProxy(int a, int b);
    virtual ~CSPHTIMTunerEngineeringProxy();

private:
    Attribute100 m_100;
    int m_versions[2];
};

CSPHTIMTunerEngineeringProxy::CSPHTIMTunerEngineeringProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), m_versions, 0)
{
}

CSPHTIMTunerEngineeringProxy *createCSPHTIMTunerEngineeringProxy(int a, int b) __asm__("FUN_091baec8");

CSPHTIMTunerEngineeringProxy *createCSPHTIMTunerEngineeringProxy(int a, int b)
{
    return new CSPHTIMTunerEngineeringProxy(a, b);
}
