/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGErrorMemoryCtrlClientProxy6notifyEjjiP16CHBProxyListener=0x0902f1dc _ZN29CSGErrorMemoryCtrlClientProxy7releaseEP16CHBProxyListener=0x0902ef60 */
#include "CHBProxyBase.h"

class CSGErrorMemoryCtrlClientProxy : public CHBProxyBase {
public:
    CSGErrorMemoryCtrlClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGErrorMemoryCtrlClientProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0902f194");
};

void CSGErrorMemoryCtrlClientProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGErrorMemoryCtrlClientProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
