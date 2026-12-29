/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGTelephonyDeviceSMSProxy6notifyEjjiP16CHBProxyListener=0x08fe00fc _ZN26CSGTelephonyDeviceSMSProxy12connectProxyEPKcP16CHBProxyListener=0x08fdfce0 _ZN26CSGTelephonyDeviceSMSProxy11s_interfaceE=0x09970378 _ZN26CSGTelephonyDeviceSMSProxy6createEPKcRK10CHBChannel=0x08fe032c _ZN26CSGTelephonyDeviceSMSProxy7releaseEP16CHBProxyListener=0x08fdfd10 _ZN26CSGTelephonyDeviceSMSProxy16requestAttributeEjP16CHBProxyListener=0x08fdfd58 _ZN26CSGTelephonyDeviceSMSProxy11unsubscribeEjP16CHBProxyListener=0x08fdfd6c _ZN26CSGTelephonyDeviceSMSProxy14unsubscribeAllEP16CHBProxyListener=0x08fdfd80 */
#include "CHBProxyBase.h"

class CSGTelephonyDeviceSMSProxy : public CHBProxyBase {
public:
    CSGTelephonyDeviceSMSProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTelephonyDeviceSMSProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08fe00b4");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGTelephonyDeviceSMSProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSGTelephonyDeviceSMSProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGTelephonyDeviceSMSProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTelephonyDeviceSMSProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGTelephonyDeviceSMSProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGTelephonyDeviceSMSProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
