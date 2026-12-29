/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSNCNavMapProxy7releaseEv=0x081dbbe8 _ZN15CSNCNavMapProxy16requestAttributeEjP16CHBProxyListener=0x081dbc30 _ZN15CSNCNavMapProxy14unsubscribeAllEP16CHBProxyListener=0x081dbc44 */
#include "CHBProxyBase.h"

class CSNCNavMapProxy : public CHBProxyBase {
public:
    CSNCNavMapProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSNCNavMapProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCNavMapProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCNavMapProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
