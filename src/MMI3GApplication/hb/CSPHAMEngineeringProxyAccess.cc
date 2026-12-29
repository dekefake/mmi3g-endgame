/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHAMEngineeringProxy6notifyEjjiP16CHBProxyListener=0x09129740 _ZN22CSPHAMEngineeringProxy12releaseProxyEPKci=0x09129338 _ZN22CSPHAMEngineeringProxy11s_interfaceE=0x099d1f60 _ZN22CSPHAMEngineeringProxy7releaseEP16CHBProxyListener=0x091293d0 _ZN22CSPHAMEngineeringProxy16requestAttributeEjP16CHBProxyListener=0x09129418 _ZN22CSPHAMEngineeringProxy11unsubscribeEjP16CHBProxyListener=0x0912942c _ZN22CSPHAMEngineeringProxy14unsubscribeAllEP16CHBProxyListener=0x09129440 */
#include "CHBProxyBase.h"

class CSPHAMEngineeringProxy : public CHBProxyBase {
public:
    CSPHAMEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHAMEngineeringProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091296f8");
    static const char s_interface[];
};

void CSPHAMEngineeringProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHAMEngineeringProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHAMEngineeringProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHAMEngineeringProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHAMEngineeringProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHAMEngineeringProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
