/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHAMFMTunerEngineeringProxy6notifyEjjiP16CHBProxyListener=0x0912fa14 _ZN29CSPHAMFMTunerEngineeringProxy12releaseProxyEPKci=0x0912f374 _ZN29CSPHAMFMTunerEngineeringProxy11s_interfaceE=0x099d2438 _ZN29CSPHAMFMTunerEngineeringProxy16requestAttributeEjP16CHBProxyListener=0x0912f438 _ZN29CSPHAMFMTunerEngineeringProxy14unsubscribeAllEP16CHBProxyListener=0x0912f44c */
#include "CHBProxyBase.h"

class CSPHAMFMTunerEngineeringProxy : public CHBProxyBase {
public:
    CSPHAMFMTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHAMFMTunerEngineeringProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0912f9cc");
    static const char s_interface[];
};

void CSPHAMFMTunerEngineeringProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHAMFMTunerEngineeringProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHAMFMTunerEngineeringProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHAMFMTunerEngineeringProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
