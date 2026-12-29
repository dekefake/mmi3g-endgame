/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPHSplashscreenCtrlProxy6notifyEjjiP16CHBProxyListener=0x088d3f30 _ZN25CSPHSplashscreenCtrlProxy12releaseProxyEPKci=0x088d3c64 _ZN25CSPHSplashscreenCtrlProxy11s_interfaceE=0x096a571c _ZN25CSPHSplashscreenCtrlProxy16requestAttributeEjP16CHBProxyListener=0x088d3cfc _ZN25CSPHSplashscreenCtrlProxy14unsubscribeAllEP16CHBProxyListener=0x088d3d10 */
#include "CHBProxyBase.h"

class CSPHSplashscreenCtrlProxy : public CHBProxyBase {
public:
    CSPHSplashscreenCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSplashscreenCtrlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_088d3ee8");
    static const char s_interface[];
};

void CSPHSplashscreenCtrlProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHSplashscreenCtrlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHSplashscreenCtrlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHSplashscreenCtrlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
