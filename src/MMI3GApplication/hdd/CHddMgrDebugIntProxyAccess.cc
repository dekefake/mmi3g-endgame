/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHddMgrDebugIntProxy6notifyEjjiP16CHBProxyListener=0x085383c4 _ZN20CHddMgrDebugIntProxy7releaseEv=0x08538024 */
#include "CHBProxyBase.h"

class CHddMgrDebugIntProxy : public CHBProxyBase {
public:
    CHddMgrDebugIntProxy(const char *key, const CHBChannel &channel);
    virtual ~CHddMgrDebugIntProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0853837c");
};

void CHddMgrDebugIntProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CHddMgrDebugIntProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
