/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSGTmcDataClientProxy6notifyEjjiP16CHBProxyListener=0x080f013c _ZN21CSGTmcDataClientProxy7releaseEP16CHBProxyListener=0x080efeec _ZN21CSGTmcDataClientProxy16requestAttributeEjP16CHBProxyListener=0x080eff34 _ZN21CSGTmcDataClientProxy11unsubscribeEjP16CHBProxyListener=0x080eff48 _ZN21CSGTmcDataClientProxy14unsubscribeAllEP16CHBProxyListener=0x080eff5c */
#include "CHBProxyBase.h"

class CSGTmcDataClientProxy : public CHBProxyBase {
public:
    CSGTmcDataClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTmcDataClientProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_080f00f4");
};

void CSGTmcDataClientProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGTmcDataClientProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTmcDataClientProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGTmcDataClientProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGTmcDataClientProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
