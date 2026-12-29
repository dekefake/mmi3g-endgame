/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGDisplayManagementProxy6notifyEjjiP16CHBProxyListener=0x085f5cf8 _ZN25CSGDisplayManagementProxy7releaseEP16CHBProxyListener=0x085f5448 _ZN25CSGDisplayManagementProxy16requestAttributeEjP16CHBProxyListener=0x085f5490 _ZN25CSGDisplayManagementProxy11unsubscribeEjP16CHBProxyListener=0x085f54a4 _ZN25CSGDisplayManagementProxy14unsubscribeAllEP16CHBProxyListener=0x085f54b8 */
#include "CHBProxyBase.h"

class CSGDisplayManagementProxy : public CHBProxyBase {
public:
    CSGDisplayManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGDisplayManagementProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_085f5cb0");
};

void CSGDisplayManagementProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGDisplayManagementProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGDisplayManagementProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGDisplayManagementProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGDisplayManagementProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
