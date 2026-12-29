/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGNameResolveClientProxy6notifyEjjiP16CHBProxyListener=0x08472b48 _ZN25CSGNameResolveClientProxy7releaseEv=0x08472864 _ZN25CSGNameResolveClientProxy16requestAttributeEjP16CHBProxyListener=0x084728ac _ZN25CSGNameResolveClientProxy14unsubscribeAllEP16CHBProxyListener=0x084728c0 */
#include "CHBProxyBase.h"

class CSGNameResolveClientProxy : public CHBProxyBase {
public:
    CSGNameResolveClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGNameResolveClientProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08472b00");
};

void CSGNameResolveClientProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGNameResolveClientProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGNameResolveClientProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGNameResolveClientProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
