/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPHConManProxy7releaseEP16CHBProxyListener=0x09167504 _ZN15CSPHConManProxy14unsubscribeAllEP16CHBProxyListener=0x0916754c */
#include "CHBProxyBase.h"

class CSPHConManProxy : public CHBProxyBase {
public:
    CSPHConManProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSPHConManProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHConManProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
