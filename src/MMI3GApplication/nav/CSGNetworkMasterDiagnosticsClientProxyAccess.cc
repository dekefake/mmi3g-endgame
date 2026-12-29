/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN38CSGNetworkMasterDiagnosticsClientProxy7releaseEv=0x08deec54 _ZN38CSGNetworkMasterDiagnosticsClientProxy14unsubscribeAllEP16CHBProxyListener=0x08deec9c */
#include "CHBProxyBase.h"

class CSGNetworkMasterDiagnosticsClientProxy : public CHBProxyBase {
public:
    CSGNetworkMasterDiagnosticsClientProxy(const char *key, const CHBChannel &channel);
    void release();
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGNetworkMasterDiagnosticsClientProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGNetworkMasterDiagnosticsClientProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
