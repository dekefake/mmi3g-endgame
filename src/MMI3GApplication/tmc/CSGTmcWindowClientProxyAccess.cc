/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGTmcWindowClientProxy6notifyEjjiP16CHBProxyListener=0x080ebbe4 _ZN23CSGTmcWindowClientProxy7releaseEP16CHBProxyListener=0x080eb9b8 _ZN23CSGTmcWindowClientProxy16requestAttributeEjP16CHBProxyListener=0x080eba00 _ZN23CSGTmcWindowClientProxy11unsubscribeEjP16CHBProxyListener=0x080eba14 _ZN23CSGTmcWindowClientProxy14unsubscribeAllEP16CHBProxyListener=0x080eba28 */
#include "CHBProxyBase.h"

class CSGTmcWindowClientProxy : public CHBProxyBase {
public:
    CSGTmcWindowClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTmcWindowClientProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_080ebb9c");
};

void CSGTmcWindowClientProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGTmcWindowClientProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTmcWindowClientProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGTmcWindowClientProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGTmcWindowClientProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
