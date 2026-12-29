/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPDiagDVDTestProxy6notifyEjjiP16CHBProxyListener=0x0908058c _ZN19CSPDiagDVDTestProxy12releaseProxyEPKci=0x09080238 _ZN19CSPDiagDVDTestProxy11s_interfaceE=0x0998e6b8 _ZN19CSPDiagDVDTestProxy16requestAttributeEjP16CHBProxyListener=0x090802d0 _ZN19CSPDiagDVDTestProxy14unsubscribeAllEP16CHBProxyListener=0x090802e4 */
#include "CHBProxyBase.h"

class CSPDiagDVDTestProxy : public CHBProxyBase {
public:
    CSPDiagDVDTestProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPDiagDVDTestProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09080544");
    static const char s_interface[];
};

void CSPDiagDVDTestProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPDiagDVDTestProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPDiagDVDTestProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPDiagDVDTestProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
