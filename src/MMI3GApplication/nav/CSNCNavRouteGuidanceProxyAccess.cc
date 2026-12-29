/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSNCNavRouteGuidanceProxy6notifyEjjiP16CHBProxyListener=0x081d0f70 _ZN25CSNCNavRouteGuidanceProxy7releaseEv=0x081d0860 _ZN25CSNCNavRouteGuidanceProxy16requestAttributeEjP16CHBProxyListener=0x081d08a8 _ZN25CSNCNavRouteGuidanceProxy14unsubscribeAllEP16CHBProxyListener=0x081d08bc */
#include "CHBProxyBase.h"

class CSNCNavRouteGuidanceProxy : public CHBProxyBase {
public:
    CSNCNavRouteGuidanceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCNavRouteGuidanceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_081d0f28");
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

void CSNCNavRouteGuidanceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
