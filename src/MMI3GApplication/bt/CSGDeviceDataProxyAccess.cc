/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSGDeviceDataProxy7releaseEP16CHBProxyListener=0x084ceb38 _ZN18CSGDeviceDataProxy16requestAttributeEjP16CHBProxyListener=0x084ceb80 _ZN18CSGDeviceDataProxy11unsubscribeEjP16CHBProxyListener=0x084ceb94 _ZN18CSGDeviceDataProxy14unsubscribeAllEP16CHBProxyListener=0x084ceba8 */
#include "CHBProxyBase.h"

class CSGDeviceDataProxy : public CHBProxyBase {
public:
    CSGDeviceDataProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGDeviceDataProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGDeviceDataProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGDeviceDataProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGDeviceDataProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
