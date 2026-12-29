/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CGMapIZProxy6notifyEjjiP16CHBProxyListener=0x08d270c4 _ZN12CGMapIZProxy7releaseEv=0x08d26e14 _ZN12CGMapIZProxy16requestAttributeEjP16CHBProxyListener=0x08d26e5c */
#include "CHBProxyBase.h"

class CGMapIZProxy : public CHBProxyBase {
public:
    CGMapIZProxy(const char *key, const CHBChannel &channel);
    virtual ~CGMapIZProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08d2707c");
};

void CGMapIZProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CGMapIZProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CGMapIZProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
