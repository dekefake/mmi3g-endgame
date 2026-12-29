/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSGErrorMemoryAppProxy6notifyEjjiP16CHBProxyListener=0x0902a738 _ZN22CSGErrorMemoryAppProxy7releaseEP16CHBProxyListener=0x0902a420 _ZN22CSGErrorMemoryAppProxy14unsubscribeAllEP16CHBProxyListener=0x0902a468 */
#include "CHBProxyBase.h"

class CSGErrorMemoryAppProxy : public CHBProxyBase {
public:
    CSGErrorMemoryAppProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGErrorMemoryAppProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0902a6f0");
};

void CSGErrorMemoryAppProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGErrorMemoryAppProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGErrorMemoryAppProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
