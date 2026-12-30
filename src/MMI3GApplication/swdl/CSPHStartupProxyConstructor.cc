/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CSPHStartupProxyC1EPKcRK10CHBChannel=0x0871df9c _ZTV16CSPHStartupProxy=0x095d878c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0871df44");

class CSPHStartupProxy : public CHBProxyBase {
public:
    CSPHStartupProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHStartupProxy();

private:
    int m_100[13];
    int m_versions[13];
    int m_requests[4];
};

CSPHStartupProxy::CSPHStartupProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 15, attributeInfo(), m_versions, m_requests)
{
}

CSPHStartupProxy *createCSPHStartupProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0871dff4");

CSPHStartupProxy *createCSPHStartupProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHStartupProxy(key, channel);
}
