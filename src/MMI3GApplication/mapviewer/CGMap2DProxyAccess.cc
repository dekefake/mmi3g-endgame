/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CGMap2DProxy6notifyEjjiP16CHBProxyListener=0x08d2c0c8 _ZN12CGMap2DProxy7releaseEv=0x08d2ae04 _ZN12CGMap2DProxy7releaseEP16CHBProxyListener=0x08d2ae1c _ZN12CGMap2DProxy16requestAttributeEjP16CHBProxyListener=0x08d2ae64 _ZN12CGMap2DProxy11unsubscribeEjP16CHBProxyListener=0x08d2ae78 _ZN12CGMap2DProxy14unsubscribeAllEP16CHBProxyListener=0x08d2ae8c */
#include "CHBProxyBase.h"

class CGMap2DProxy : public CHBProxyBase {
public:
    CGMap2DProxy(const char *key, const CHBChannel &channel);
    virtual ~CGMap2DProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08d2c080");
};

void CGMap2DProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CGMap2DProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CGMap2DProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CGMap2DProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CGMap2DProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CGMap2DProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
