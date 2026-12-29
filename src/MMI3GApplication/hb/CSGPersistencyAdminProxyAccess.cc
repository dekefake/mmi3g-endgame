/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSGPersistencyAdminProxy6notifyEjjiP16CHBProxyListener=0x09030930 _ZN24CSGPersistencyAdminProxy7releaseEv=0x09030460 _ZN24CSGPersistencyAdminProxy7releaseEP16CHBProxyListener=0x09030478 _ZN24CSGPersistencyAdminProxy16requestAttributeEjP16CHBProxyListener=0x090304c0 _ZN24CSGPersistencyAdminProxy14unsubscribeAllEP16CHBProxyListener=0x090304d4 */
#include "CHBProxyBase.h"

class CSGPersistencyAdminProxy : public CHBProxyBase {
public:
    CSGPersistencyAdminProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGPersistencyAdminProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_090308e8");
};

void CSGPersistencyAdminProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGPersistencyAdminProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGPersistencyAdminProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGPersistencyAdminProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGPersistencyAdminProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
