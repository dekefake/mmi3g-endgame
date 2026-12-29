/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSGVCardProxy6notifyEjjiP16CHBProxyListener=0x08fde338 _ZN13CSGVCardProxy7releaseEP16CHBProxyListener=0x08fde07c _ZN13CSGVCardProxy16requestAttributeEjP16CHBProxyListener=0x08fde0c4 _ZN13CSGVCardProxy11unsubscribeEjP16CHBProxyListener=0x08fde0d8 _ZN13CSGVCardProxy14unsubscribeAllEP16CHBProxyListener=0x08fde0ec */
#include "CHBProxyBase.h"

class CSGVCardProxy : public CHBProxyBase {
public:
    CSGVCardProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGVCardProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08fde2f0");
};

void CSGVCardProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGVCardProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGVCardProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGVCardProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGVCardProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
