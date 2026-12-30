/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN23CSGBrowserListenerProxyC1EPKcRK10CHBChannel=0x08f64a08 _ZTV23CSGBrowserListenerProxy=0x09930a88 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_08f649ac");

class CSGBrowserListenerProxy : public CHBProxyBase {
public:
    CSGBrowserListenerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGBrowserListenerProxy();

private:
    int m_requests[14];
    CHBString m_156;
    CHBString m_160;
    CHBString m_164;
    int m_168[3];
};

CSGBrowserListenerProxy::CSGBrowserListenerProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 36, attributeInfo(), 0, m_requests)
{
}

CSGBrowserListenerProxy *createCSGBrowserListenerProxy(const char *key, const CHBChannel &channel) __asm__("FUN_08f64a6c");

CSGBrowserListenerProxy *createCSGBrowserListenerProxy(const char *key, const CHBChannel &channel)
{
    return new CSGBrowserListenerProxy(key, channel);
}
