/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSNCNavRouteGuidanceProxy7releaseEv=0x081d0860 _ZN25CSNCNavRouteGuidanceProxy16requestAttributeEjP16CHBProxyListener=0x081d08a8 _ZN25CSNCNavRouteGuidanceProxy14unsubscribeAllEP16CHBProxyListener=0x081d08bc */
#include "CHBProxyBase.h"

class CSNCNavRouteGuidanceProxy : public CHBProxyBase {
public:
    CSNCNavRouteGuidanceProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSNCNavRouteGuidanceProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCNavRouteGuidanceProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCNavRouteGuidanceProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
