/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CGMapJVProxy6notifyEjjiP16CHBProxyListener=0x08d24a3c _ZN12CGMapJVProxy7releaseEv=0x08d24604 _ZN12CGMapJVProxy16requestAttributeEjP16CHBProxyListener=0x08d2464c */
#include "CHBProxyBase.h"

class CGMapJVProxy : public CHBProxyBase {
public:
    CGMapJVProxy(const char *key, const CHBChannel &channel);
    virtual ~CGMapJVProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08d249f4");
};

void CGMapJVProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CGMapJVProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CGMapJVProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
