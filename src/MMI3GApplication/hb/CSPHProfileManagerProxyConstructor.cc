/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSPHProfileManagerProxyC1EPKcRK10CHBChannel=0x091a0768 _ZTV23CSPHProfileManagerProxy=0x099d8ca4 _ZN12Attribute108C1Ev=0x0919edf4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091a0614");

struct Attribute108 {
    Attribute108();

    int m_0[17];
};

class CSPHProfileManagerProxy : public CHBProxyBase {
public:
    CSPHProfileManagerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHProfileManagerProxy();

private:
    int m_100[2];
    Attribute108 m_108;
    int m_versions[10];
    int m_requests[10];
    CHBString m_256;
    int m_260[9];
};

CSPHProfileManagerProxy::CSPHProfileManagerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 34, attributeInfo(), m_versions, m_requests)
{
}

CSPHProfileManagerProxy *createCSPHProfileManagerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091a07d8");

CSPHProfileManagerProxy *createCSPHProfileManagerProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHProfileManagerProxy(key, channel);
}
