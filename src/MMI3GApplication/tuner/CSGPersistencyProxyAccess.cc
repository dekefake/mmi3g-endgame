/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGPersistencyProxy6notifyEjjiP16CHBProxyListener=0x08529a10 _ZN19CSGPersistencyProxy12releaseProxyEPKci=0x08529528 _ZN19CSGPersistencyProxy11s_interfaceE=0x0954f59c _ZN19CSGPersistencyProxy7releaseEv=0x085295c0 _ZN19CSGPersistencyProxy7releaseEP16CHBProxyListener=0x085295d8 _ZN19CSGPersistencyProxy14unsubscribeAllEP16CHBProxyListener=0x08529620 */
#include "CHBProxyBase.h"

class CSGPersistencyProxy : public CHBProxyBase {
public:
    CSGPersistencyProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGPersistencyProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_085299c8");
    static const char s_interface[];
};

void CSGPersistencyProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGPersistencyProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGPersistencyProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGPersistencyProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGPersistencyProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
