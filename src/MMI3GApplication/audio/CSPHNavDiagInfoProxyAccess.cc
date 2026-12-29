/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHNavDiagInfoProxy6notifyEjjiP16CHBProxyListener=0x090694cc _ZN20CSPHNavDiagInfoProxy12releaseProxyEPKci=0x090692bc _ZN20CSPHNavDiagInfoProxy11s_interfaceE=0x0998ba2c _ZN20CSPHNavDiagInfoProxy16requestAttributeEjP16CHBProxyListener=0x09069354 _ZN20CSPHNavDiagInfoProxy14unsubscribeAllEP16CHBProxyListener=0x09069368 */
#include "CHBProxyBase.h"

class CSPHNavDiagInfoProxy : public CHBProxyBase {
public:
    CSPHNavDiagInfoProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHNavDiagInfoProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09069484");
    static const char s_interface[];
};

void CSPHNavDiagInfoProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHNavDiagInfoProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHNavDiagInfoProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHNavDiagInfoProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
