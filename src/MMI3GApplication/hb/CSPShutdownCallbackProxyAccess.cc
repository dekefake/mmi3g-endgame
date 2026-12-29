/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPShutdownCallbackProxy6notifyEjjiP16CHBProxyListener=0x091c9a8c _ZN24CSPShutdownCallbackProxy7releaseEv=0x091c98b0 */
#include "CHBProxyBase.h"

class CSPShutdownCallbackProxy : public CHBProxyBase {
public:
    CSPShutdownCallbackProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPShutdownCallbackProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091c9a44");
};

void CSPShutdownCallbackProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPShutdownCallbackProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
