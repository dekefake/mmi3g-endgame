/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSPHProfileManagerProxyC1Eii=0x091a0768 _ZTV23CSPHProfileManagerProxy=0x099d8ca4 _ZN12Attribute108C1Ev=0x0919edf4 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091a0614");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute108 {
    Attribute108();

    int m_0[17];
};

class CSPHProfileManagerProxy : public CHBClient {
public:
    CSPHProfileManagerProxy(int a, int b);
    virtual ~CSPHProfileManagerProxy();

private:
    int m_100[2];
    Attribute108 m_108;
    int m_versions[10];
    int m_requests[10];
    CHBString m_256;
    int m_260[9];
};

CSPHProfileManagerProxy::CSPHProfileManagerProxy(int a, int b)
    : CHBClient(a, b, 34, attributeInfo(), m_versions, m_requests)
{
}

CSPHProfileManagerProxy *createCSPHProfileManagerProxy(int a, int b) __asm__("FUN_091a07d8");

CSPHProfileManagerProxy *createCSPHProfileManagerProxy(int a, int b)
{
    return new CSPHProfileManagerProxy(a, b);
}
