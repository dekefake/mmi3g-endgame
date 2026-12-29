/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CDiagnoseSpeechServiceProxy6notifyEjjiP16CHBProxyListener=0x09087a04 _ZN27CDiagnoseSpeechServiceProxy7releaseEP16CHBProxyListener=0x090878dc _ZN27CDiagnoseSpeechServiceProxy16requestAttributeEjP16CHBProxyListener=0x09087924 _ZN27CDiagnoseSpeechServiceProxy11unsubscribeEjP16CHBProxyListener=0x09087938 _ZN27CDiagnoseSpeechServiceProxy14unsubscribeAllEP16CHBProxyListener=0x0908794c */
#include "CHBProxyBase.h"

class CDiagnoseSpeechServiceProxy : public CHBProxyBase {
public:
    CDiagnoseSpeechServiceProxy(const char *key, const CHBChannel &channel);
    virtual ~CDiagnoseSpeechServiceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_090879bc");
};

void CDiagnoseSpeechServiceProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CDiagnoseSpeechServiceProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CDiagnoseSpeechServiceProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CDiagnoseSpeechServiceProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CDiagnoseSpeechServiceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
