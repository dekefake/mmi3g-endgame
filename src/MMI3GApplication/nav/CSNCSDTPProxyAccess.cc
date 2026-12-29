/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSNCSDTPProxy6notifyEjjiP16CHBProxyListener=0x08e4bda4 _ZN13CSNCSDTPProxy7releaseEv=0x08e4bb78 _ZN13CSNCSDTPProxy16requestAttributeEjP16CHBProxyListener=0x08e4bbc0 _ZN13CSNCSDTPProxy14unsubscribeAllEP16CHBProxyListener=0x08e4bbd4 */
#include "CHBProxyBase.h"

class CSNCSDTPProxy : public CHBProxyBase {
public:
    CSNCSDTPProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCSDTPProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08e4bd5c");
};

void CSNCSDTPProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCSDTPProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCSDTPProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSNCSDTPProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
