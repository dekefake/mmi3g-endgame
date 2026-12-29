/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSPHDABTunerEngineeringProxy12releaseProxyEPKci=0x0916eb7c _ZN28CSPHDABTunerEngineeringProxy11s_interfaceE=0x099d557c _ZN28CSPHDABTunerEngineeringProxy16requestAttributeEjP16CHBProxyListener=0x0916ec40 _ZN28CSPHDABTunerEngineeringProxy14unsubscribeAllEP16CHBProxyListener=0x0916ec54 */
#include "CHBProxyBase.h"

class CSPHDABTunerEngineeringProxy : public CHBProxyBase {
public:
    CSPHDABTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    static const char s_interface[];
};

void CSPHDABTunerEngineeringProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHDABTunerEngineeringProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHDABTunerEngineeringProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
