/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CGMapWindowManagerProxy6notifyEjjiP16CHBProxyListener=0x080d1dd4 _ZN23CGMapWindowManagerProxy7releaseEP16CHBProxyListener=0x080d1990 _ZN23CGMapWindowManagerProxy14unsubscribeAllEP16CHBProxyListener=0x080d19d8 */
#include "CHBProxyBase.h"

class CGMapWindowManagerProxy : public CHBProxyBase {
public:
    CGMapWindowManagerProxy(const char *key, const CHBChannel &channel);
    virtual ~CGMapWindowManagerProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_080d1d8c");
};

void CGMapWindowManagerProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CGMapWindowManagerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CGMapWindowManagerProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
