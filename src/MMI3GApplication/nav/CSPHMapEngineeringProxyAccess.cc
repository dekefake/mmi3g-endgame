/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHMapEngineeringProxy6notifyEjjiP16CHBProxyListener=0x09060ac4 _ZN23CSPHMapEngineeringProxy12releaseProxyEPKci=0x090606d0 _ZN23CSPHMapEngineeringProxy11s_interfaceE=0x0998b40c _ZN23CSPHMapEngineeringProxy16requestAttributeEjP16CHBProxyListener=0x09060768 _ZN23CSPHMapEngineeringProxy14unsubscribeAllEP16CHBProxyListener=0x0906077c */
#include "CHBProxyBase.h"

class CSPHMapEngineeringProxy : public CHBProxyBase {
public:
    CSPHMapEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMapEngineeringProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09060a7c");
    static const char s_interface[];
};

void CSPHMapEngineeringProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHMapEngineeringProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHMapEngineeringProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHMapEngineeringProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
