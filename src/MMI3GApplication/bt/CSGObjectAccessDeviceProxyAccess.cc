/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGObjectAccessDeviceProxy6notifyEjjiP16CHBProxyListener=0x084c8d14 _ZN26CSGObjectAccessDeviceProxy12releaseProxyEPKci=0x084c8760 _ZN26CSGObjectAccessDeviceProxy11s_interfaceE=0x0953c030 _ZN26CSGObjectAccessDeviceProxy7releaseEP16CHBProxyListener=0x084c87f8 _ZN26CSGObjectAccessDeviceProxy16requestAttributeEjP16CHBProxyListener=0x084c8840 _ZN26CSGObjectAccessDeviceProxy11unsubscribeEjP16CHBProxyListener=0x084c8854 _ZN26CSGObjectAccessDeviceProxy14unsubscribeAllEP16CHBProxyListener=0x084c8868 */
#include "CHBProxyBase.h"

class CSGObjectAccessDeviceProxy : public CHBProxyBase {
public:
    CSGObjectAccessDeviceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGObjectAccessDeviceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_084c8ccc");
    static const char s_interface[];
};

void CSGObjectAccessDeviceProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGObjectAccessDeviceProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGObjectAccessDeviceProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGObjectAccessDeviceProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGObjectAccessDeviceProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGObjectAccessDeviceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
