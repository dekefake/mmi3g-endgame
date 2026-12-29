/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPBTHSPresCtrlProxy6notifyEjjiP16CHBProxyListener=0x091b5dd8 _ZN20CSPBTHSPresCtrlProxy12connectProxyEPKcP16CHBProxyListener=0x091b5b74 _ZN20CSPBTHSPresCtrlProxy11s_interfaceE=0x099d9ee4 _ZN20CSPBTHSPresCtrlProxy6createEPKcRK10CHBChannel=0x091b5cd0 _ZN20CSPBTHSPresCtrlProxy7releaseEP16CHBProxyListener=0x091b5ba4 _ZN20CSPBTHSPresCtrlProxy16requestAttributeEjP16CHBProxyListener=0x091b5bec _ZN20CSPBTHSPresCtrlProxy11unsubscribeEjP16CHBProxyListener=0x091b5c00 _ZN20CSPBTHSPresCtrlProxy14unsubscribeAllEP16CHBProxyListener=0x091b5c14 */
#include "CHBProxyBase.h"

class CSPBTHSPresCtrlProxy : public CHBProxyBase {
public:
    CSPBTHSPresCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPBTHSPresCtrlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091b5d90");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPBTHSPresCtrlProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSPBTHSPresCtrlProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPBTHSPresCtrlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPBTHSPresCtrlProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPBTHSPresCtrlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPBTHSPresCtrlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
