/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSNCPowerOnOffProxy6notifyEjjiP16CHBProxyListener=0x08e4d8a0 _ZN19CSNCPowerOnOffProxy7releaseEv=0x08e4d5d0 _ZN19CSNCPowerOnOffProxy16requestAttributeEjP16CHBProxyListener=0x08e4d618 _ZN19CSNCPowerOnOffProxy11unsubscribeEjP16CHBProxyListener=0x08e4d62c */
#include "CHBProxyBase.h"

class CSNCPowerOnOffProxy : public CHBProxyBase {
public:
    CSNCPowerOnOffProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCPowerOnOffProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08e4d858");
};

void CSNCPowerOnOffProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCPowerOnOffProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCPowerOnOffProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSNCPowerOnOffProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
