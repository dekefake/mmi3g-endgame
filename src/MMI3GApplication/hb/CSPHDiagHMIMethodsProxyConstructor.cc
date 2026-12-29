/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSPHDiagHMIMethodsProxyC1Eii=0x09177f64 _ZTV23CSPHDiagHMIMethodsProxy=0x099d5e5c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09177f0c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHDiagHMIMethodsProxy : public CHBClient {
public:
    CSPHDiagHMIMethodsProxy(int a, int b);
    virtual ~CSPHDiagHMIMethodsProxy();

private:
    int m_requests[12];
};

CSPHDiagHMIMethodsProxy::CSPHDiagHMIMethodsProxy(int a, int b)
    : CHBClient(a, b, 30, attributeInfo(), 0, m_requests)
{
}

CSPHDiagHMIMethodsProxy *createCSPHDiagHMIMethodsProxy(int a, int b) __asm__("FUN_09177fb4");

CSPHDiagHMIMethodsProxy *createCSPHDiagHMIMethodsProxy(int a, int b)
{
    return new CSPHDiagHMIMethodsProxy(a, b);
}
