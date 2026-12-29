/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN38CSGNetworkMasterDiagnosticsClientProxy6notifyEjjiP16CHBProxyListener=0x08deeefc _ZN38CSGNetworkMasterDiagnosticsClientProxy7releaseEv=0x08deec54 _ZN38CSGNetworkMasterDiagnosticsClientProxy14unsubscribeAllEP16CHBProxyListener=0x08deec9c */
#include "CHBProxyBase.h"

class CSGNetworkMasterDiagnosticsClientProxy : public CHBProxyBase {
public:
    CSGNetworkMasterDiagnosticsClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGNetworkMasterDiagnosticsClientProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08deeeb4");
};

void CSGNetworkMasterDiagnosticsClientProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGNetworkMasterDiagnosticsClientProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGNetworkMasterDiagnosticsClientProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
