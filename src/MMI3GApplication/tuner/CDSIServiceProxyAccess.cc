/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CDSIServiceProxy6notifyEjjiP16CHBProxyListener=0x09089d30 _ZN16CDSIServiceProxy7releaseEv=0x09089af4 */
#include "CHBProxyBase.h"

class CDSIServiceProxy : public CHBProxyBase {
public:
    CDSIServiceProxy(const char *key, const CHBChannel &channel);
    virtual ~CDSIServiceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09089ce8");
};

void CDSIServiceProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CDSIServiceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
