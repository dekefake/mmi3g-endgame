/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CtemicscpSACProxy6notifyEjjiP16CHBProxyListener=0x089ee840 _ZN17CtemicscpSACProxy7releaseEv=0x089ee47c _ZN17CtemicscpSACProxy16requestAttributeEjP16CHBProxyListener=0x089ee4c4 _ZN17CtemicscpSACProxy14unsubscribeAllEP16CHBProxyListener=0x089ee4d8 */
#include "CHBProxyBase.h"

class CtemicscpSACProxy : public CHBProxyBase {
public:
    CtemicscpSACProxy(const char *key, const CHBChannel &channel);
    virtual ~CtemicscpSACProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_089ee7f8");
};

void CtemicscpSACProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CtemicscpSACProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CtemicscpSACProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CtemicscpSACProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
