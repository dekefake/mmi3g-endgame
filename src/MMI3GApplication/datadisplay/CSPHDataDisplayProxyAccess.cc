/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHDataDisplayProxy6notifyEjjiP16CHBProxyListener=0x0917270c _ZN20CSPHDataDisplayProxy12releaseProxyEPKci=0x09172004 _ZN20CSPHDataDisplayProxy11s_interfaceE=0x099d5800 _ZN20CSPHDataDisplayProxy11isAvailableEPKc=0x09172028 _ZN20CSPHDataDisplayProxy7releaseEv=0x09172088 _ZN20CSPHDataDisplayProxy16requestAttributeEjP16CHBProxyListener=0x091720d0 _ZN20CSPHDataDisplayProxy11unsubscribeEjP16CHBProxyListener=0x091720e4 _ZN20CSPHDataDisplayProxy14unsubscribeAllEP16CHBProxyListener=0x091720f8 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHDataDisplayProxy : public CHBProxyBase {
public:
    CSPHDataDisplayProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDataDisplayProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091726c4");
    static const char s_interface[];
};

void CSPHDataDisplayProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHDataDisplayProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHDataDisplayProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHDataDisplayProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHDataDisplayProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHDataDisplayProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHDataDisplayProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
