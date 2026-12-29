/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPDiagSerProxy6notifyEjjiP16CHBProxyListener=0x085f3920 _ZN15CSPDiagSerProxy12releaseProxyEPKci=0x085f3564 _ZN15CSPDiagSerProxy11s_interfaceE=0x0959a314 _ZN15CSPDiagSerProxy16requestAttributeEjP16CHBProxyListener=0x085f35fc _ZN15CSPDiagSerProxy14unsubscribeAllEP16CHBProxyListener=0x085f3610 */
#include "CHBProxyBase.h"

class CSPDiagSerProxy : public CHBProxyBase {
public:
    CSPDiagSerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPDiagSerProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_085f38d8");
    static const char s_interface[];
};

void CSPDiagSerProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPDiagSerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPDiagSerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPDiagSerProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
