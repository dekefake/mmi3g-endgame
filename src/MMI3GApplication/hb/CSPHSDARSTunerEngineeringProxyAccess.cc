/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSPHSDARSTunerEngineeringProxy6notifyEjjiP16CHBProxyListener=0x091a3768 _ZN30CSPHSDARSTunerEngineeringProxy12releaseProxyEPKci=0x091a3548 _ZN30CSPHSDARSTunerEngineeringProxy11s_interfaceE=0x099d9018 _ZN30CSPHSDARSTunerEngineeringProxy16requestAttributeEjP16CHBProxyListener=0x091a360c _ZN30CSPHSDARSTunerEngineeringProxy14unsubscribeAllEP16CHBProxyListener=0x091a3620 */
#include "CHBProxyBase.h"

class CSPHSDARSTunerEngineeringProxy : public CHBProxyBase {
public:
    CSPHSDARSTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSDARSTunerEngineeringProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091a3720");
    static const char s_interface[];
};

void CSPHSDARSTunerEngineeringProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHSDARSTunerEngineeringProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHSDARSTunerEngineeringProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHSDARSTunerEngineeringProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
