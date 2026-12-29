/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSPHTIMTunerEngineeringProxy12releaseProxyEPKci=0x091bab84 _ZN28CSPHTIMTunerEngineeringProxy11s_interfaceE=0x099da4c4 _ZN28CSPHTIMTunerEngineeringProxy16requestAttributeEjP16CHBProxyListener=0x091bac48 _ZN28CSPHTIMTunerEngineeringProxy14unsubscribeAllEP16CHBProxyListener=0x091bac5c */
#include "CHBProxyBase.h"

class CSPHTIMTunerEngineeringProxy : public CHBProxyBase {
public:
    CSPHTIMTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    static const char s_interface[];
};

void CSPHTIMTunerEngineeringProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHTIMTunerEngineeringProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHTIMTunerEngineeringProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
