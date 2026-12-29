/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHDiagHMIMethodsProxy6notifyEjjiP16CHBProxyListener=0x091780a4 _ZN23CSPHDiagHMIMethodsProxy12releaseProxyEPKci=0x09177908 _ZN23CSPHDiagHMIMethodsProxy11s_interfaceE=0x099d5e78 _ZN23CSPHDiagHMIMethodsProxy14unsubscribeAllEP16CHBProxyListener=0x091779a0 */
#include "CHBProxyBase.h"

class CSPHDiagHMIMethodsProxy : public CHBProxyBase {
public:
    CSPHDiagHMIMethodsProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDiagHMIMethodsProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0917805c");
    static const char s_interface[];
};

void CSPHDiagHMIMethodsProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHDiagHMIMethodsProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHDiagHMIMethodsProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
