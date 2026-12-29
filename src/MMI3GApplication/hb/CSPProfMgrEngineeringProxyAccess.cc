/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPProfMgrEngineeringProxy6notifyEjjiP16CHBProxyListener=0x091d2ee4 _ZN26CSPProfMgrEngineeringProxy12releaseProxyEPKci=0x091d2c10 _ZN26CSPProfMgrEngineeringProxy11s_interfaceE=0x099dbf9c _ZN26CSPProfMgrEngineeringProxy16requestAttributeEjP16CHBProxyListener=0x091d2ca8 _ZN26CSPProfMgrEngineeringProxy14unsubscribeAllEP16CHBProxyListener=0x091d2cbc */
#include "CHBProxyBase.h"

class CSPProfMgrEngineeringProxy : public CHBProxyBase {
public:
    CSPProfMgrEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPProfMgrEngineeringProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091d2e9c");
    static const char s_interface[];
};

void CSPProfMgrEngineeringProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPProfMgrEngineeringProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPProfMgrEngineeringProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPProfMgrEngineeringProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
