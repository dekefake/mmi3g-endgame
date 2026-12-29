/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN17CSPHCarLightProxyC1Eii=0x0915b66c _ZTV17CSPHCarLightProxy=0x099d4620 _ZN12Attribute100C1Ev=0x09159ddc _ZN12Attribute164C1Ev=0x09159d24 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0915b61c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute100 {
    Attribute100();

    int m_0[16];
};

struct Attribute164 {
    Attribute164();

    int m_0[12];
};

class CSPHCarLightProxy : public CHBClient {
public:
    CSPHCarLightProxy(int a, int b);
    virtual ~CSPHCarLightProxy();

private:
    Attribute100 m_100;
    Attribute164 m_164;
    int m_versions[16];
};

CSPHCarLightProxy::CSPHCarLightProxy(int a, int b)
    : CHBClient(a, b, 30, attributeInfo(), m_versions, 0)
{
}

CSPHCarLightProxy *createCSPHCarLightProxy(int a, int b) __asm__("FUN_0915b6dc");

CSPHCarLightProxy *createCSPHCarLightProxy(int a, int b)
{
    return new CSPHCarLightProxy(a, b);
}
