/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPSwdlClientProxy7releaseEP16CHBProxyListener=0x086bfb98 _ZN18CSPSwdlClientProxy14unsubscribeAllEP16CHBProxyListener=0x086bfbe0 */
#include "CHBProxyBase.h"

class CSPSwdlClientProxy : public CHBProxyBase {
public:
    CSPSwdlClientProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSPSwdlClientProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPSwdlClientProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
