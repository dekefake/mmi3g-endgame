/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSNCWPNavigationProxy6notifyEjjiP16CHBProxyListener=0x081df6b0 _ZN21CSNCWPNavigationProxy7releaseEv=0x081decb4 _ZN21CSNCWPNavigationProxy16requestAttributeEjP16CHBProxyListener=0x081decfc _ZN21CSNCWPNavigationProxy14unsubscribeAllEP16CHBProxyListener=0x081ded10 */
#include "CHBProxyBase.h"

class CSNCWPNavigationProxy : public CHBProxyBase {
public:
    CSNCWPNavigationProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCWPNavigationProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_081df668");
};

void CSNCWPNavigationProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCWPNavigationProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCWPNavigationProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSNCWPNavigationProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
