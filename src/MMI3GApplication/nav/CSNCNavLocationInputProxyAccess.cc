/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSNCNavLocationInputProxy7releaseEv=0x081d7e34 _ZN25CSNCNavLocationInputProxy16requestAttributeEjP16CHBProxyListener=0x081d7e7c _ZN25CSNCNavLocationInputProxy14unsubscribeAllEP16CHBProxyListener=0x081d7e90 */
#include "CHBProxyBase.h"

class CSNCNavLocationInputProxy : public CHBProxyBase {
public:
    CSNCNavLocationInputProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSNCNavLocationInputProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCNavLocationInputProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCNavLocationInputProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
