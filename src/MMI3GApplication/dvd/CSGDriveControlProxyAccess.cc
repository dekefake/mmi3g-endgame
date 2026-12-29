/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSGDriveControlProxy6notifyEjjiP16CHBProxyListener=0x0844a648 _ZN20CSGDriveControlProxy12releaseProxyEPKci=0x0844a078 _ZN20CSGDriveControlProxy11s_interfaceE=0x0951b6b4 _ZN20CSGDriveControlProxy7releaseEP16CHBProxyListener=0x0844a110 _ZN20CSGDriveControlProxy16requestAttributeEjP16CHBProxyListener=0x0844a158 _ZN20CSGDriveControlProxy11unsubscribeEjP16CHBProxyListener=0x0844a16c _ZN20CSGDriveControlProxy14unsubscribeAllEP16CHBProxyListener=0x0844a180 */
#include "CHBProxyBase.h"

class CSGDriveControlProxy : public CHBProxyBase {
public:
    CSGDriveControlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGDriveControlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0844a600");
    static const char s_interface[];
};

void CSGDriveControlProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGDriveControlProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGDriveControlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGDriveControlProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGDriveControlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGDriveControlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
