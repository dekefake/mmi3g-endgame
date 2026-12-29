/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGTmcWndCmdProxy7releaseEP16CHBProxyListener=0x08d5f0a4 _ZN17CSGTmcWndCmdProxy16requestAttributeEjP16CHBProxyListener=0x08d5f0ec _ZN17CSGTmcWndCmdProxy11unsubscribeEjP16CHBProxyListener=0x08d5f100 _ZN17CSGTmcWndCmdProxy14unsubscribeAllEP16CHBProxyListener=0x08d5f114 */
#include "CHBProxyBase.h"

class CSGTmcWndCmdProxy : public CHBProxyBase {
public:
    CSGTmcWndCmdProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGTmcWndCmdProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGTmcWndCmdProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTmcWndCmdProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGTmcWndCmdProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
