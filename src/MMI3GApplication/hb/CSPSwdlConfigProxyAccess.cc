/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPSwdlConfigProxy6notifyEjjiP16CHBProxyListener=0x086085c4 _ZN18CSPSwdlConfigProxy7releaseEP16CHBProxyListener=0x086082f8 _ZN18CSPSwdlConfigProxy16requestAttributeEjP16CHBProxyListener=0x08608340 _ZN18CSPSwdlConfigProxy11unsubscribeEjP16CHBProxyListener=0x08608354 _ZN18CSPSwdlConfigProxy14unsubscribeAllEP16CHBProxyListener=0x08608368 */
#include "CHBProxyBase.h"

class CSPSwdlConfigProxy : public CHBProxyBase {
public:
    CSPSwdlConfigProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPSwdlConfigProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0860857c");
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

void CSPSwdlConfigProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
