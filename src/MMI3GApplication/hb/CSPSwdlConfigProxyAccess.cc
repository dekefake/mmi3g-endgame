/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPSwdlConfigProxy7releaseEP16CHBProxyListener=0x086082f8 _ZN18CSPSwdlConfigProxy16requestAttributeEjP16CHBProxyListener=0x08608340 _ZN18CSPSwdlConfigProxy11unsubscribeEjP16CHBProxyListener=0x08608354 _ZN18CSPSwdlConfigProxy14unsubscribeAllEP16CHBProxyListener=0x08608368 */
#include "CHBProxyBase.h"

class CSPSwdlConfigProxy : public CHBProxyBase {
public:
    CSPSwdlConfigProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSPSwdlConfigProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPSwdlConfigProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPSwdlConfigProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPSwdlConfigProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
