/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSGMostSubsystemProxy6notifyEjjiP16CHBProxyListener=0x08dd3e08 _ZN21CSGMostSubsystemProxy7releaseEP16CHBProxyListener=0x08dd3bf8 _ZN21CSGMostSubsystemProxy16requestAttributeEjP16CHBProxyListener=0x08dd3c40 _ZN21CSGMostSubsystemProxy11unsubscribeEjP16CHBProxyListener=0x08dd3c54 _ZN21CSGMostSubsystemProxy14unsubscribeAllEP16CHBProxyListener=0x08dd3c68 */
#include "CHBProxyBase.h"

class CSGMostSubsystemProxy : public CHBProxyBase {
public:
    CSGMostSubsystemProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMostSubsystemProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08dd3dc0");
};

void CSGMostSubsystemProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGMostSubsystemProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGMostSubsystemProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGMostSubsystemProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGMostSubsystemProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
