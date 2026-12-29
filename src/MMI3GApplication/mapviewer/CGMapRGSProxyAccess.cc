/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGMapRGSProxy6notifyEjjiP16CHBProxyListener=0x08d2600c _ZN13CGMapRGSProxy7releaseEv=0x08d25c18 _ZN13CGMapRGSProxy16requestAttributeEjP16CHBProxyListener=0x08d25c60 */
#include "CHBProxyBase.h"

class CGMapRGSProxy : public CHBProxyBase {
public:
    CGMapRGSProxy(const char *key, const CHBChannel &channel);
    virtual ~CGMapRGSProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08d25fc4");
};

void CGMapRGSProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CGMapRGSProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CGMapRGSProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
