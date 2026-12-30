/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN24CSPShutdownCallbackProxyC1EPKcRK10CHBChannel=0x091c994c _ZTV24CSPShutdownCallbackProxy=0x099db304 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_091c98f8");

class CSPShutdownCallbackProxy : public CHBProxyBase {
public:
    CSPShutdownCallbackProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPShutdownCallbackProxy();

private:
    int m_100[1];
    int m_versions[1];
    int m_requests[2];
};

CSPShutdownCallbackProxy::CSPShutdownCallbackProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), m_versions, m_requests)
{
}

CSPShutdownCallbackProxy *createCSPShutdownCallbackProxy(const char *key, const CHBChannel &channel) __asm__("FUN_091c999c");

CSPShutdownCallbackProxy *createCSPShutdownCallbackProxy(const char *key, const CHBChannel &channel)
{
    return new CSPShutdownCallbackProxy(key, channel);
}
