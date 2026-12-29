/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN27CSPHObexAuthenticationProxyC1Eii=0x09197338 _ZTV27CSPHObexAuthenticationProxy=0x099d81d4 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091972e0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHObexAuthenticationProxy : public CHBClient {
public:
    CSPHObexAuthenticationProxy(int a, int b);
    virtual ~CSPHObexAuthenticationProxy();

private:
    int m_requests[4];
    CHBString m_116;
    int m_120[1];
    CHBString m_124;
    int m_128[1];
};

CSPHObexAuthenticationProxy::CSPHObexAuthenticationProxy(int a, int b)
    : CHBClient(a, b, 3, attributeInfo(), 0, m_requests)
{
}

CSPHObexAuthenticationProxy *createCSPHObexAuthenticationProxy(int a, int b) __asm__("FUN_09197398");

CSPHObexAuthenticationProxy *createCSPHObexAuthenticationProxy(int a, int b)
{
    return new CSPHObexAuthenticationProxy(a, b);
}
