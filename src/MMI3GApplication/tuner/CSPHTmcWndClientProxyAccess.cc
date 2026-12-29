/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHTmcWndClientProxy6notifyEjjiP16CHBProxyListener=0x09072084 _ZN21CSPHTmcWndClientProxy7releaseEv=0x09071f38 _ZN21CSPHTmcWndClientProxy16requestAttributeEjP16CHBProxyListener=0x09071f80 */
#include "CHBProxyBase.h"

class CSPHTmcWndClientProxy : public CHBProxyBase {
public:
    CSPHTmcWndClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTmcWndClientProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0907203c");
};

void CSPHTmcWndClientProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHTmcWndClientProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHTmcWndClientProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
