/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN16CSPHStartupProxyC1Eii=0x0871df9c _ZTV16CSPHStartupProxy=0x095d878c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0871df44");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHStartupProxy : public CHBClient {
public:
    CSPHStartupProxy(int a, int b);
    virtual ~CSPHStartupProxy();

private:
    int m_100[13];
    int m_versions[13];
    int m_requests[4];
};

CSPHStartupProxy::CSPHStartupProxy(int a, int b)
    : CHBClient(a, b, 15, attributeInfo(), m_versions, m_requests)
{
}

CSPHStartupProxy *createCSPHStartupProxy(int a, int b) __asm__("FUN_0871dff4");

CSPHStartupProxy *createCSPHStartupProxy(int a, int b)
{
    return new CSPHStartupProxy(a, b);
}
