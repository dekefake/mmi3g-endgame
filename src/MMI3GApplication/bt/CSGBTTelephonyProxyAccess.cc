/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGBTTelephonyProxy6notifyEjjiP16CHBProxyListener=0x08fb7864 _ZN19CSGBTTelephonyProxy12connectProxyEPKcP16CHBProxyListener=0x08fb771c _ZN19CSGBTTelephonyProxy11s_interfaceE=0x09952324 _ZN19CSGBTTelephonyProxy6createEPKcRK10CHBChannel=0x08fb7958 _ZN19CSGBTTelephonyProxy7releaseEP16CHBProxyListener=0x08fb774c _ZN19CSGBTTelephonyProxy16requestAttributeEjP16CHBProxyListener=0x08fb7794 _ZN19CSGBTTelephonyProxy11unsubscribeEjP16CHBProxyListener=0x08fb77a8 _ZN19CSGBTTelephonyProxy14unsubscribeAllEP16CHBProxyListener=0x08fb77bc */
#include "CHBProxyBase.h"

class CSGBTTelephonyProxy : public CHBProxyBase {
public:
    CSGBTTelephonyProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGBTTelephonyProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08fb781c");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGBTTelephonyProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSGBTTelephonyProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGBTTelephonyProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGBTTelephonyProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGBTTelephonyProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGBTTelephonyProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
