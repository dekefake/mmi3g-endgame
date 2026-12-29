/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CHBMOSTDiagnosticsProxy6notifyEjjiP16CHBProxyListener=0x08decb74 _ZN23CHBMOSTDiagnosticsProxy7releaseEv=0x08dec8d0 _ZN23CHBMOSTDiagnosticsProxy16requestAttributeEjP16CHBProxyListener=0x08dec918 _ZN23CHBMOSTDiagnosticsProxy14unsubscribeAllEP16CHBProxyListener=0x08dec92c */
#include "CHBProxyBase.h"

class CHBMOSTDiagnosticsProxy : public CHBProxyBase {
public:
    CHBMOSTDiagnosticsProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBMOSTDiagnosticsProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08decb2c");
};

void CHBMOSTDiagnosticsProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CHBMOSTDiagnosticsProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CHBMOSTDiagnosticsProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CHBMOSTDiagnosticsProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
