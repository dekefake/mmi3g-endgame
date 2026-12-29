/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CNdrServiceProxy6notifyEjjiP16CHBProxyListener=0x08540044 _ZN16CNdrServiceProxy12releaseProxyEPKci=0x0853fc28 _ZN16CNdrServiceProxy11s_interfaceE=0x0955444c _ZN16CNdrServiceProxy7releaseEv=0x0853fcc0 _ZN16CNdrServiceProxy7releaseEP16CHBProxyListener=0x0853fcd8 _ZN16CNdrServiceProxy14unsubscribeAllEP16CHBProxyListener=0x0853fd20 */
#include "CHBProxyBase.h"

class CNdrServiceProxy : public CHBProxyBase {
public:
    CNdrServiceProxy(const char *key, const CHBChannel &channel);
    virtual ~CNdrServiceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0853fffc");
    static const char s_interface[];
};

void CNdrServiceProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CNdrServiceProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CNdrServiceProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CNdrServiceProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CNdrServiceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
