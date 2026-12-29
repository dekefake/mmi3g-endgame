/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CGDTCPDebugProxy6notifyEjjiP16CHBProxyListener=0x0844edc8 _ZN16CGDTCPDebugProxy7releaseEv=0x0844e9a4 */
#include "CHBProxyBase.h"

class CGDTCPDebugProxy : public CHBProxyBase {
public:
    CGDTCPDebugProxy(const char *key, const CHBChannel &channel);
    virtual ~CGDTCPDebugProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0844ed80");
};

void CGDTCPDebugProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CGDTCPDebugProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
