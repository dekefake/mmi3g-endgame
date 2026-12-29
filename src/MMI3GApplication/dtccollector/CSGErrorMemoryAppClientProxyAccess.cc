/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSGErrorMemoryAppClientProxy6notifyEjjiP16CHBProxyListener=0x0902e098 _ZN28CSGErrorMemoryAppClientProxy7releaseEP16CHBProxyListener=0x0902de94 */
#include "CHBProxyBase.h"

class CSGErrorMemoryAppClientProxy : public CHBProxyBase {
public:
    CSGErrorMemoryAppClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGErrorMemoryAppClientProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0902e050");
};

void CSGErrorMemoryAppClientProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGErrorMemoryAppClientProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
