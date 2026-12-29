/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGDTCPProxy7releaseEv=0x084511c8 _ZN11CGDTCPProxy7releaseEP16CHBProxyListener=0x084511e0 _ZN11CGDTCPProxy14unsubscribeAllEP16CHBProxyListener=0x08451228 */
#include "CHBProxyBase.h"

class CGDTCPProxy : public CHBProxyBase {
public:
    CGDTCPProxy(const char *key, const CHBChannel &channel);
    void release();
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CGDTCPProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CGDTCPProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CGDTCPProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
