/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CHBMOSTServiceBrokerProxy6notifyEjjiP16CHBProxyListener=0x0808a7a4 _ZN25CHBMOSTServiceBrokerProxy12releaseProxyEPKci=0x08089f9c _ZN25CHBMOSTServiceBrokerProxy11s_interfaceE=0x093d6f20 _ZN25CHBMOSTServiceBrokerProxy7releaseEv=0x0808a034 _ZN25CHBMOSTServiceBrokerProxy7releaseEP16CHBProxyListener=0x0808a04c _ZN25CHBMOSTServiceBrokerProxy16requestAttributeEjP16CHBProxyListener=0x0808a094 _ZN25CHBMOSTServiceBrokerProxy11unsubscribeEjP16CHBProxyListener=0x0808a0a8 _ZN25CHBMOSTServiceBrokerProxy14unsubscribeAllEP16CHBProxyListener=0x0808a0bc */
#include "CHBProxyBase.h"

class CHBMOSTServiceBrokerProxy : public CHBProxyBase {
public:
    CHBMOSTServiceBrokerProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBMOSTServiceBrokerProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0808a75c");
    static const char s_interface[];
};

void CHBMOSTServiceBrokerProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CHBMOSTServiceBrokerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CHBMOSTServiceBrokerProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CHBMOSTServiceBrokerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CHBMOSTServiceBrokerProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CHBMOSTServiceBrokerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CHBMOSTServiceBrokerProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
