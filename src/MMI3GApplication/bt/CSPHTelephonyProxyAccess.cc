/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHTelephonyProxy6notifyEjjiP16CHBProxyListener=0x08732204 _ZN18CSPHTelephonyProxy12releaseProxyEPKci=0x08731850 _ZN18CSPHTelephonyProxy11s_interfaceE=0x095d9b48 _ZN18CSPHTelephonyProxy11isAvailableEPKc=0x08731874 _ZN18CSPHTelephonyProxy8getProxyEPKc=0x08731890 _ZN18CSPHTelephonyProxy6createEPKcRK10CHBChannel=0x087328a8 _ZN18CSPHTelephonyProxy12connectProxyEPKcP16CHBProxyListener=0x087318bc _ZN18CSPHTelephonyProxy7releaseEv=0x08731904 _ZN18CSPHTelephonyProxy7releaseEP16CHBProxyListener=0x0873191c _ZN18CSPHTelephonyProxy16requestAttributeEjP16CHBProxyListener=0x08731964 _ZN18CSPHTelephonyProxy11unsubscribeEjP16CHBProxyListener=0x08731978 _ZN18CSPHTelephonyProxy14unsubscribeAllEP16CHBProxyListener=0x0873198c */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHTelephonyProxy : public CHBProxyBase {
public:
    CSPHTelephonyProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTelephonyProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    static CSPHTelephonyProxy *getProxy(const char *name);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_087321bc");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPHTelephonyProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHTelephonyProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

CSPHTelephonyProxy *CSPHTelephonyProxy::getProxy(const char *name)
{
    return static_cast<CSPHTelephonyProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHTelephonyProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSPHTelephonyProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHTelephonyProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHTelephonyProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHTelephonyProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHTelephonyProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHTelephonyProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
