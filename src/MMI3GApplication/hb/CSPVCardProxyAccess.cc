/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSPVCardProxy6notifyEjjiP16CHBProxyListener=0x091c850c _ZN13CSPVCardProxy7releaseEP16CHBProxyListener=0x091c829c _ZN13CSPVCardProxy16requestAttributeEjP16CHBProxyListener=0x091c82e4 _ZN13CSPVCardProxy11unsubscribeEjP16CHBProxyListener=0x091c82f8 _ZN13CSPVCardProxy14unsubscribeAllEP16CHBProxyListener=0x091c830c */
#include "CHBProxyBase.h"

class CSPVCardProxy : public CHBProxyBase {
public:
    CSPVCardProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPVCardProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091c84c4");
};

void CSPVCardProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPVCardProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPVCardProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPVCardProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPVCardProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
