/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHTmcEngineeringProxy12releaseProxyEPKci=0x0906d600 _ZN23CSPHTmcEngineeringProxy11s_interfaceE=0x0998bebc _ZN23CSPHTmcEngineeringProxy7releaseEP16CHBProxyListener=0x0906d698 _ZN23CSPHTmcEngineeringProxy16requestAttributeEjP16CHBProxyListener=0x0906d6e0 _ZN23CSPHTmcEngineeringProxy14unsubscribeAllEP16CHBProxyListener=0x0906d6f4 */
#include "CHBProxyBase.h"

class CSPHTmcEngineeringProxy : public CHBProxyBase {
public:
    CSPHTmcEngineeringProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    static const char s_interface[];
};

void CSPHTmcEngineeringProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHTmcEngineeringProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHTmcEngineeringProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHTmcEngineeringProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
