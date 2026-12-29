/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGTelephonyProxy6notifyEjjiP16CHBProxyListener=0x0846fdc0 _ZN17CSGTelephonyProxy12releaseProxyEPKci=0x0846f850 _ZN17CSGTelephonyProxy11s_interfaceE=0x0951d8d0 _ZN17CSGTelephonyProxy8getProxyEPKc=0x0846f874 _ZN17CSGTelephonyProxy6createEPKcRK10CHBChannel=0x08470130 _ZN17CSGTelephonyProxy12connectProxyEPKcP16CHBProxyListener=0x0846f8a0 _ZN17CSGTelephonyProxy7releaseEv=0x0846f8e8 _ZN17CSGTelephonyProxy7releaseEP16CHBProxyListener=0x0846f900 _ZN17CSGTelephonyProxy16requestAttributeEjP16CHBProxyListener=0x0846f948 _ZN17CSGTelephonyProxy11unsubscribeEjP16CHBProxyListener=0x0846f95c _ZN17CSGTelephonyProxy14unsubscribeAllEP16CHBProxyListener=0x0846f970 */
#include "CHBProxyBase.h"

class CSGTelephonyProxy : public CHBProxyBase {
public:
    CSGTelephonyProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTelephonyProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSGTelephonyProxy *getProxy(const char *name);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0846fd78");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGTelephonyProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSGTelephonyProxy *CSGTelephonyProxy::getProxy(const char *name)
{
    return static_cast<CSGTelephonyProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGTelephonyProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSGTelephonyProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGTelephonyProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGTelephonyProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTelephonyProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGTelephonyProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGTelephonyProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
