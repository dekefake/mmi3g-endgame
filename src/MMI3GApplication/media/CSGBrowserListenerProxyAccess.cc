/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGBrowserListenerProxy7releaseEv=0x08f63fbc _ZN23CSGBrowserListenerProxy14unsubscribeAllEP16CHBProxyListener=0x08f64004 */
#include "CHBProxyBase.h"

class CSGBrowserListenerProxy : public CHBProxyBase {
public:
    CSGBrowserListenerProxy(const char *key, const CHBChannel &channel);
    void release();
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGBrowserListenerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGBrowserListenerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
