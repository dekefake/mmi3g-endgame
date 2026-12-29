/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSNavOnOffShutDownServiceProxy6notifyEjjiP16CHBProxyListener=0x08e45418 _ZN30CSNavOnOffShutDownServiceProxy7releaseEv=0x08e45150 _ZN30CSNavOnOffShutDownServiceProxy16requestAttributeEjP16CHBProxyListener=0x08e45198 _ZN30CSNavOnOffShutDownServiceProxy11unsubscribeEjP16CHBProxyListener=0x08e451ac */
#include "CHBProxyBase.h"

class CSNavOnOffShutDownServiceProxy : public CHBProxyBase {
public:
    CSNavOnOffShutDownServiceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNavOnOffShutDownServiceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08e453d0");
};

void CSNavOnOffShutDownServiceProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNavOnOffShutDownServiceProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNavOnOffShutDownServiceProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSNavOnOffShutDownServiceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
