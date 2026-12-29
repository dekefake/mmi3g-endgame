/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSGDriveProxy6notifyEjjiP16CHBProxyListener=0x0844cf24 _ZN13CSGDriveProxy12releaseProxyEPKci=0x0844cbc4 _ZN13CSGDriveProxy11s_interfaceE=0x0951b93c _ZN13CSGDriveProxy7releaseEv=0x0844cc2c _ZN13CSGDriveProxy16requestAttributeEjP16CHBProxyListener=0x0844cc74 _ZN13CSGDriveProxy11unsubscribeEjP16CHBProxyListener=0x0844cc88 _ZN13CSGDriveProxy14unsubscribeAllEP16CHBProxyListener=0x0844cc9c */
#include "CHBProxyBase.h"

class CSGDriveProxy : public CHBProxyBase {
public:
    CSGDriveProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGDriveProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0844cedc");
    static const char s_interface[];
};

void CSGDriveProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGDriveProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGDriveProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGDriveProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGDriveProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGDriveProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
