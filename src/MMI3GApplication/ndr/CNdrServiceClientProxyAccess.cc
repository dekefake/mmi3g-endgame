/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CNdrServiceClientProxy6notifyEjjiP16CHBProxyListener=0x085422f4 _ZN22CNdrServiceClientProxy7releaseEv=0x085420ac */
#include "CHBProxyBase.h"

class CNdrServiceClientProxy : public CHBProxyBase {
public:
    CNdrServiceClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CNdrServiceClientProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_085422ac");
};

void CNdrServiceClientProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CNdrServiceClientProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
