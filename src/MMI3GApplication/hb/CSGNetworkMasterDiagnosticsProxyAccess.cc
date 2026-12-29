/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSGNetworkMasterDiagnosticsProxy6notifyEjjiP16CHBProxyListener=0x09373f4c _ZN32CSGNetworkMasterDiagnosticsProxy7releaseEP16CHBProxyListener=0x09373d28 _ZN32CSGNetworkMasterDiagnosticsProxy16requestAttributeEjP16CHBProxyListener=0x09373d70 _ZN32CSGNetworkMasterDiagnosticsProxy11unsubscribeEjP16CHBProxyListener=0x09373d84 _ZN32CSGNetworkMasterDiagnosticsProxy14unsubscribeAllEP16CHBProxyListener=0x09373d98 */
#include "CHBProxyBase.h"

class CSGNetworkMasterDiagnosticsProxy : public CHBProxyBase {
public:
    CSGNetworkMasterDiagnosticsProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGNetworkMasterDiagnosticsProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09373f04");
};

void CSGNetworkMasterDiagnosticsProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGNetworkMasterDiagnosticsProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGNetworkMasterDiagnosticsProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGNetworkMasterDiagnosticsProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGNetworkMasterDiagnosticsProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
