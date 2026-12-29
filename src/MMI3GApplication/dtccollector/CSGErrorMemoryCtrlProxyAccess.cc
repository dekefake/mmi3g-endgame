/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGErrorMemoryCtrlProxy7releaseEP16CHBProxyListener=0x0902c598 _ZN23CSGErrorMemoryCtrlProxy14unsubscribeAllEP16CHBProxyListener=0x0902c5e0 */
#include "CHBProxyBase.h"

class CSGErrorMemoryCtrlProxy : public CHBProxyBase {
public:
    CSGErrorMemoryCtrlProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGErrorMemoryCtrlProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGErrorMemoryCtrlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
