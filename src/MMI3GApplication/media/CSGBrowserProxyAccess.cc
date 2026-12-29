/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSGBrowserProxy7releaseEP16CHBProxyListener=0x08f6a1b0 _ZN15CSGBrowserProxy16requestAttributeEjP16CHBProxyListener=0x08f6a1f8 _ZN15CSGBrowserProxy11unsubscribeEjP16CHBProxyListener=0x08f6a20c _ZN15CSGBrowserProxy14unsubscribeAllEP16CHBProxyListener=0x08f6a220 */
#include "CHBProxyBase.h"

class CSGBrowserProxy : public CHBProxyBase {
public:
    CSGBrowserProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGBrowserProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGBrowserProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGBrowserProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGBrowserProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
