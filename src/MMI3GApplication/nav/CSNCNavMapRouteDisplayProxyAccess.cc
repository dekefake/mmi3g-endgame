/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSNCNavMapRouteDisplayProxy6notifyEjjiP16CHBProxyListener=0x081da984 _ZN27CSNCNavMapRouteDisplayProxy7releaseEv=0x081da694 _ZN27CSNCNavMapRouteDisplayProxy16requestAttributeEjP16CHBProxyListener=0x081da6dc _ZN27CSNCNavMapRouteDisplayProxy14unsubscribeAllEP16CHBProxyListener=0x081da6f0 */
#include "CHBProxyBase.h"

class CSNCNavMapRouteDisplayProxy : public CHBProxyBase {
public:
    CSNCNavMapRouteDisplayProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCNavMapRouteDisplayProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_081da93c");
};

void CSNCNavMapRouteDisplayProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCNavMapRouteDisplayProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCNavMapRouteDisplayProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSNCNavMapRouteDisplayProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
