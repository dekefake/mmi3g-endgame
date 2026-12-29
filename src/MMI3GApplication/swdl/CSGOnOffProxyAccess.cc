/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSGOnOffProxy6notifyEjjiP16CHBProxyListener=0x0876be1c _ZN13CSGOnOffProxy12releaseProxyEPKci=0x0876b630 _ZN13CSGOnOffProxy11s_interfaceE=0x095e5728 _ZN13CSGOnOffProxy7releaseEv=0x0876b6c8 _ZN13CSGOnOffProxy7releaseEP16CHBProxyListener=0x0876b6e0 _ZN13CSGOnOffProxy16requestAttributeEjP16CHBProxyListener=0x0876b728 _ZN13CSGOnOffProxy11unsubscribeEjP16CHBProxyListener=0x0876b73c _ZN13CSGOnOffProxy14unsubscribeAllEP16CHBProxyListener=0x0876b750 */
#include "CHBProxyBase.h"

class CSGOnOffProxy : public CHBProxyBase {
public:
    CSGOnOffProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGOnOffProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0876bdd4");
    static const char s_interface[];
};

void CSGOnOffProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGOnOffProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGOnOffProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGOnOffProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGOnOffProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGOnOffProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGOnOffProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
