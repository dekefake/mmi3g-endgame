/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHTelephonyStatesProxy6notifyEjjiP16CHBProxyListener=0x091b74cc _ZN24CSPHTelephonyStatesProxy12releaseProxyEPKci=0x091b720c _ZN24CSPHTelephonyStatesProxy11s_interfaceE=0x099da100 _ZN24CSPHTelephonyStatesProxy8getProxyEPKc=0x091b7230 _ZN24CSPHTelephonyStatesProxy6createEPKcRK10CHBChannel=0x091b73dc _ZN24CSPHTelephonyStatesProxy12connectProxyEPKcP16CHBProxyListener=0x091b725c _ZN24CSPHTelephonyStatesProxy7releaseEv=0x091b72a4 _ZN24CSPHTelephonyStatesProxy7releaseEP16CHBProxyListener=0x091b72bc _ZN24CSPHTelephonyStatesProxy16requestAttributeEjP16CHBProxyListener=0x091b7304 _ZN24CSPHTelephonyStatesProxy11unsubscribeEjP16CHBProxyListener=0x091b7318 _ZN24CSPHTelephonyStatesProxy14unsubscribeAllEP16CHBProxyListener=0x091b732c */
#include "CHBProxyBase.h"

class CSPHTelephonyStatesProxy : public CHBProxyBase {
public:
    CSPHTelephonyStatesProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTelephonyStatesProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSPHTelephonyStatesProxy *getProxy(const char *name);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091b7484");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPHTelephonyStatesProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSPHTelephonyStatesProxy *CSPHTelephonyStatesProxy::getProxy(const char *name)
{
    return static_cast<CSPHTelephonyStatesProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHTelephonyStatesProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSPHTelephonyStatesProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHTelephonyStatesProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHTelephonyStatesProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHTelephonyStatesProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHTelephonyStatesProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHTelephonyStatesProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
