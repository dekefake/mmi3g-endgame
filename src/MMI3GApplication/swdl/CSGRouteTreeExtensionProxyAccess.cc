/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGRouteTreeExtensionProxy7releaseEP16CHBProxyListener=0x08dd27ec _ZN26CSGRouteTreeExtensionProxy16requestAttributeEjP16CHBProxyListener=0x08dd2834 _ZN26CSGRouteTreeExtensionProxy11unsubscribeEjP16CHBProxyListener=0x08dd2848 _ZN26CSGRouteTreeExtensionProxy14unsubscribeAllEP16CHBProxyListener=0x08dd285c */
#include "CHBProxyBase.h"

class CSGRouteTreeExtensionProxy : public CHBProxyBase {
public:
    CSGRouteTreeExtensionProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGRouteTreeExtensionProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGRouteTreeExtensionProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGRouteTreeExtensionProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGRouteTreeExtensionProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
