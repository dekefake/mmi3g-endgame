/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGMapCompassProxy6notifyEjjiP16CHBProxyListener=0x08d23094 _ZN17CGMapCompassProxy7releaseEv=0x08d22d90 */
#include "CHBProxyBase.h"

class CGMapCompassProxy : public CHBProxyBase {
public:
    CGMapCompassProxy(const char *key, const CHBChannel &channel);
    virtual ~CGMapCompassProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08d2304c");
};

void CGMapCompassProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CGMapCompassProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
