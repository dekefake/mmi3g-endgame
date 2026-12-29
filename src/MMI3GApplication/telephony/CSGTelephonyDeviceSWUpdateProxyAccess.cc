/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSGTelephonyDeviceSWUpdateProxy6notifyEjjiP16CHBProxyListener=0x08fe31f4 _ZN31CSGTelephonyDeviceSWUpdateProxy12connectProxyEPKcP16CHBProxyListener=0x08fe2ebc _ZN31CSGTelephonyDeviceSWUpdateProxy11s_interfaceE=0x099707e4 _ZN31CSGTelephonyDeviceSWUpdateProxy6createEPKcRK10CHBChannel=0x08fe3104 _ZN31CSGTelephonyDeviceSWUpdateProxy7releaseEP16CHBProxyListener=0x08fe2eec _ZN31CSGTelephonyDeviceSWUpdateProxy16requestAttributeEjP16CHBProxyListener=0x08fe2f34 _ZN31CSGTelephonyDeviceSWUpdateProxy11unsubscribeEjP16CHBProxyListener=0x08fe2f48 _ZN31CSGTelephonyDeviceSWUpdateProxy14unsubscribeAllEP16CHBProxyListener=0x08fe2f5c */
#include "CHBProxyBase.h"

class CSGTelephonyDeviceSWUpdateProxy : public CHBProxyBase {
public:
    CSGTelephonyDeviceSWUpdateProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTelephonyDeviceSWUpdateProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08fe31ac");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGTelephonyDeviceSWUpdateProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSGTelephonyDeviceSWUpdateProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGTelephonyDeviceSWUpdateProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTelephonyDeviceSWUpdateProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGTelephonyDeviceSWUpdateProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGTelephonyDeviceSWUpdateProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
