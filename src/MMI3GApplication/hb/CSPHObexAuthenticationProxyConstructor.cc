/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN27CSPHObexAuthenticationProxyC1EPKcRK10CHBChannel=0x09197338 _ZTV27CSPHObexAuthenticationProxy=0x099d81d4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091972e0");

class CSPHObexAuthenticationProxy : public CHBProxyBase {
public:
    CSPHObexAuthenticationProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHObexAuthenticationProxy();

private:
    int m_requests[4];
    CHBString m_116;
    int m_120[1];
    CHBString m_124;
    int m_128[1];
};

CSPHObexAuthenticationProxy::CSPHObexAuthenticationProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 3, attributeInfo(), 0, m_requests)
{
}

CSPHObexAuthenticationProxy *createCSPHObexAuthenticationProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09197398");

CSPHObexAuthenticationProxy *createCSPHObexAuthenticationProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHObexAuthenticationProxy(key, channel);
}
