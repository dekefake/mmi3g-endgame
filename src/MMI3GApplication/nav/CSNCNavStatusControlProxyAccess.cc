/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSNCNavStatusControlProxy7releaseEv=0x081cc20c _ZN25CSNCNavStatusControlProxy16requestAttributeEjP16CHBProxyListener=0x081cc254 _ZN25CSNCNavStatusControlProxy11unsubscribeEjP16CHBProxyListener=0x081cc268 _ZN25CSNCNavStatusControlProxy14unsubscribeAllEP16CHBProxyListener=0x081cc27c */
#include "CHBProxyBase.h"

class CSNCNavStatusControlProxy : public CHBProxyBase {
public:
    CSNCNavStatusControlProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSNCNavStatusControlProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCNavStatusControlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCNavStatusControlProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSNCNavStatusControlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
