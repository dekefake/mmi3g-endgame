/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHSelfDiagnosisTriggerProxy12releaseProxyEPKci=0x091a4e10 _ZN29CSPHSelfDiagnosisTriggerProxy11s_interfaceE=0x099d9254 _ZN29CSPHSelfDiagnosisTriggerProxy16requestAttributeEjP16CHBProxyListener=0x091a4ea8 _ZN29CSPHSelfDiagnosisTriggerProxy14unsubscribeAllEP16CHBProxyListener=0x091a4ebc */
#include "CHBProxyBase.h"

class CSPHSelfDiagnosisTriggerProxy : public CHBProxyBase {
public:
    CSPHSelfDiagnosisTriggerProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    static const char s_interface[];
};

void CSPHSelfDiagnosisTriggerProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHSelfDiagnosisTriggerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHSelfDiagnosisTriggerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
