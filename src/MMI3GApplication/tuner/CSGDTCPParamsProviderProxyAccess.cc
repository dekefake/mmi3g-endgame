/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGDTCPParamsProviderProxy7releaseEP16CHBProxyListener=0x0852ac1c _ZN26CSGDTCPParamsProviderProxy14unsubscribeAllEP16CHBProxyListener=0x0852ac64 */
#include "CHBProxyBase.h"

class CSGDTCPParamsProviderProxy : public CHBProxyBase {
public:
    CSGDTCPParamsProviderProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGDTCPParamsProviderProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGDTCPParamsProviderProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
