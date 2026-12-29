/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGDTCPSetupProxy7releaseEP16CHBProxyListener=0x0848c914 _ZN17CSGDTCPSetupProxy16requestAttributeEjP16CHBProxyListener=0x0848c95c _ZN17CSGDTCPSetupProxy11unsubscribeEjP16CHBProxyListener=0x0848c970 _ZN17CSGDTCPSetupProxy14unsubscribeAllEP16CHBProxyListener=0x0848c984 */
#include "CHBProxyBase.h"

class CSGDTCPSetupProxy : public CHBProxyBase {
public:
    CSGDTCPSetupProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGDTCPSetupProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGDTCPSetupProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGDTCPSetupProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGDTCPSetupProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
