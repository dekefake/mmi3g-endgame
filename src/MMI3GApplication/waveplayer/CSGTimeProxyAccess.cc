/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSGTimeProxy6notifyEjjiP16CHBProxyListener=0x090506a4 _ZN12CSGTimeProxy7releaseEv=0x090503fc */
#include "CHBProxyBase.h"

class CSGTimeProxy : public CHBProxyBase {
public:
    CSGTimeProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTimeProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0905065c");
};

void CSGTimeProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGTimeProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
