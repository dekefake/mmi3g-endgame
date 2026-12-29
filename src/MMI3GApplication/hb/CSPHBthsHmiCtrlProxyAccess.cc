/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHBthsHmiCtrlProxy6notifyEjjiP16CHBProxyListener=0x09140a1c _ZN20CSPHBthsHmiCtrlProxy12releaseProxyEPKci=0x09140660 _ZN20CSPHBthsHmiCtrlProxy11s_interfaceE=0x099d3570 _ZN20CSPHBthsHmiCtrlProxy8getProxyEPKc=0x09140684 _ZN20CSPHBthsHmiCtrlProxy6createEPKcRK10CHBChannel=0x091408f4 _ZN20CSPHBthsHmiCtrlProxy7releaseEv=0x091406c8 _ZN20CSPHBthsHmiCtrlProxy16requestAttributeEjP16CHBProxyListener=0x09140710 _ZN20CSPHBthsHmiCtrlProxy11unsubscribeEjP16CHBProxyListener=0x09140724 _ZN20CSPHBthsHmiCtrlProxy14unsubscribeAllEP16CHBProxyListener=0x09140738 */
#include "CHBProxyBase.h"

class CSPHBthsHmiCtrlProxy : public CHBProxyBase {
public:
    CSPHBthsHmiCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHBthsHmiCtrlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSPHBthsHmiCtrlProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091409d4");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPHBthsHmiCtrlProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSPHBthsHmiCtrlProxy *CSPHBthsHmiCtrlProxy::getProxy(const char *name)
{
    return static_cast<CSPHBthsHmiCtrlProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHBthsHmiCtrlProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHBthsHmiCtrlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHBthsHmiCtrlProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHBthsHmiCtrlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHBthsHmiCtrlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
