/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CHBDmsAdministrationProxy6notifyEjjiP16CHBProxyListener=0x08f5a85c _ZN25CHBDmsAdministrationProxy7releaseEv=0x08f5a334 _ZN25CHBDmsAdministrationProxy7releaseEP16CHBProxyListener=0x08f5a34c _ZN25CHBDmsAdministrationProxy16requestAttributeEjP16CHBProxyListener=0x08f5a394 _ZN25CHBDmsAdministrationProxy11unsubscribeEjP16CHBProxyListener=0x08f5a3a8 _ZN25CHBDmsAdministrationProxy14unsubscribeAllEP16CHBProxyListener=0x08f5a3bc */
#include "CHBProxyBase.h"

class CHBDmsAdministrationProxy : public CHBProxyBase {
public:
    CHBDmsAdministrationProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBDmsAdministrationProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08f5a814");
};

void CHBDmsAdministrationProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CHBDmsAdministrationProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CHBDmsAdministrationProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CHBDmsAdministrationProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CHBDmsAdministrationProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CHBDmsAdministrationProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
