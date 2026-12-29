/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSGErrorMemoryAppProxy7releaseEP16CHBProxyListener=0x0902a420 _ZN22CSGErrorMemoryAppProxy14unsubscribeAllEP16CHBProxyListener=0x0902a468 */
#include "CHBProxyBase.h"

class CSGErrorMemoryAppProxy : public CHBProxyBase {
public:
    CSGErrorMemoryAppProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGErrorMemoryAppProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGErrorMemoryAppProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
