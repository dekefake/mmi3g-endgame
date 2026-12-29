/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGDTCPParamLoaderProxy6notifyEjjiP16CHBProxyListener=0x08524b68 _ZN23CSGDTCPParamLoaderProxy12releaseProxyEPKci=0x0852485c _ZN23CSGDTCPParamLoaderProxy11s_interfaceE=0x0954eff4 _ZN23CSGDTCPParamLoaderProxy7releaseEv=0x085248c4 _ZN23CSGDTCPParamLoaderProxy16requestAttributeEjP16CHBProxyListener=0x0852490c _ZN23CSGDTCPParamLoaderProxy14unsubscribeAllEP16CHBProxyListener=0x08524920 */
#include "CHBProxyBase.h"

class CSGDTCPParamLoaderProxy : public CHBProxyBase {
public:
    CSGDTCPParamLoaderProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGDTCPParamLoaderProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08524b20");
    static const char s_interface[];
};

void CSGDTCPParamLoaderProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGDTCPParamLoaderProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGDTCPParamLoaderProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGDTCPParamLoaderProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGDTCPParamLoaderProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
