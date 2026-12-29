/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGDTCPParamsProviderProxy6notifyEjjiP16CHBProxyListener=0x0852af88 _ZN26CSGDTCPParamsProviderProxy7releaseEP16CHBProxyListener=0x0852ac1c _ZN26CSGDTCPParamsProviderProxy14unsubscribeAllEP16CHBProxyListener=0x0852ac64 */
#include "CHBProxyBase.h"

class CSGDTCPParamsProviderProxy : public CHBProxyBase {
public:
    CSGDTCPParamsProviderProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGDTCPParamsProviderProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0852af40");
};

void CSGDTCPParamsProviderProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGDTCPParamsProviderProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGDTCPParamsProviderProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
