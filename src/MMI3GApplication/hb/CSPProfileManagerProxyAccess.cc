/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPProfileManagerProxy7releaseEP16CHBProxyListener=0x091cd5f0 _ZN22CSPProfileManagerProxy14unsubscribeAllEP16CHBProxyListener=0x091cd638 */
#include "CHBProxyBase.h"

class CSPProfileManagerProxy : public CHBProxyBase {
public:
    CSPProfileManagerProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSPProfileManagerProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPProfileManagerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
