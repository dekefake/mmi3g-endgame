/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGNameResolveClientProxy7releaseEv=0x08472864 _ZN25CSGNameResolveClientProxy16requestAttributeEjP16CHBProxyListener=0x084728ac _ZN25CSGNameResolveClientProxy14unsubscribeAllEP16CHBProxyListener=0x084728c0 */
#include "CHBProxyBase.h"

class CSGNameResolveClientProxy : public CHBProxyBase {
public:
    CSGNameResolveClientProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGNameResolveClientProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGNameResolveClientProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGNameResolveClientProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
