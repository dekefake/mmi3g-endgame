/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPHConManProxy6notifyEjjiP16CHBProxyListener=0x0916778c _ZN15CSPHConManProxy7releaseEP16CHBProxyListener=0x09167504 _ZN15CSPHConManProxy14unsubscribeAllEP16CHBProxyListener=0x0916754c */
#include "CHBProxyBase.h"

class CSPHConManProxy : public CHBProxyBase {
public:
    CSPHConManProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHConManProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09167744");
};

void CSPHConManProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHConManProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHConManProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
