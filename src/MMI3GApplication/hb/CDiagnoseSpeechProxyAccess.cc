/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CDiagnoseSpeechProxy6notifyEjjiP16CHBProxyListener=0x09085190 _ZN20CDiagnoseSpeechProxy12releaseProxyEPKci=0x09084f28 _ZN20CDiagnoseSpeechProxy11s_interfaceE=0x0998ec8c _ZN20CDiagnoseSpeechProxy7releaseEP16CHBProxyListener=0x09084fc0 _ZN20CDiagnoseSpeechProxy16requestAttributeEjP16CHBProxyListener=0x09085008 _ZN20CDiagnoseSpeechProxy11unsubscribeEjP16CHBProxyListener=0x0908501c _ZN20CDiagnoseSpeechProxy14unsubscribeAllEP16CHBProxyListener=0x09085030 */
#include "CHBProxyBase.h"

class CDiagnoseSpeechProxy : public CHBProxyBase {
public:
    CDiagnoseSpeechProxy(const char *key, const CHBChannel &channel);
    virtual ~CDiagnoseSpeechProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09085148");
    static const char s_interface[];
};

void CDiagnoseSpeechProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CDiagnoseSpeechProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CDiagnoseSpeechProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CDiagnoseSpeechProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CDiagnoseSpeechProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CDiagnoseSpeechProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
