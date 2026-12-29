/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSNCNavRouteProxy7releaseEv=0x081d2eec _ZN17CSNCNavRouteProxy16requestAttributeEjP16CHBProxyListener=0x081d2f34 _ZN17CSNCNavRouteProxy14unsubscribeAllEP16CHBProxyListener=0x081d2f48 */
#include "CHBProxyBase.h"

class CSNCNavRouteProxy : public CHBProxyBase {
public:
    CSNCNavRouteProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSNCNavRouteProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCNavRouteProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCNavRouteProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
