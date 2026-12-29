/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSNCNavPositioningProxy6notifyEjjiP16CHBProxyListener=0x081d687c _ZN23CSNCNavPositioningProxy7releaseEv=0x081d62e8 _ZN23CSNCNavPositioningProxy16requestAttributeEjP16CHBProxyListener=0x081d6330 _ZN23CSNCNavPositioningProxy14unsubscribeAllEP16CHBProxyListener=0x081d6344 */
#include "CHBProxyBase.h"

class CSNCNavPositioningProxy : public CHBProxyBase {
public:
    CSNCNavPositioningProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCNavPositioningProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_081d6834");
};

void CSNCNavPositioningProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCNavPositioningProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCNavPositioningProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSNCNavPositioningProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
