/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CHBSyncRoutingProxy6notifyEjjiP16CHBProxyListener=0x08de804c _ZN19CHBSyncRoutingProxy12releaseProxyEPKci=0x08de7b24 _ZN19CHBSyncRoutingProxy11s_interfaceE=0x09858e48 _ZN19CHBSyncRoutingProxy7releaseEv=0x08de7bbc _ZN19CHBSyncRoutingProxy7releaseEP16CHBProxyListener=0x08de7bd4 _ZN19CHBSyncRoutingProxy16requestAttributeEjP16CHBProxyListener=0x08de7c1c _ZN19CHBSyncRoutingProxy11unsubscribeEjP16CHBProxyListener=0x08de7c30 _ZN19CHBSyncRoutingProxy14unsubscribeAllEP16CHBProxyListener=0x08de7c44 */
#include "CHBProxyBase.h"

class CHBSyncRoutingProxy : public CHBProxyBase {
public:
    CHBSyncRoutingProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBSyncRoutingProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08de8004");
    static const char s_interface[];
};

void CHBSyncRoutingProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CHBSyncRoutingProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CHBSyncRoutingProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CHBSyncRoutingProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CHBSyncRoutingProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CHBSyncRoutingProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CHBSyncRoutingProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
