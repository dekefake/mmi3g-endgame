/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHIOControllerProxy7releaseEP16CHBProxyListener=0x091813d8 _ZN21CSPHIOControllerProxy16requestAttributeEjP16CHBProxyListener=0x09181420 _ZN21CSPHIOControllerProxy11unsubscribeEjP16CHBProxyListener=0x09181434 _ZN21CSPHIOControllerProxy14unsubscribeAllEP16CHBProxyListener=0x09181448 */
#include "CHBProxyBase.h"

class CSPHIOControllerProxy : public CHBProxyBase {
public:
    CSPHIOControllerProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSPHIOControllerProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHIOControllerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHIOControllerProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHIOControllerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
