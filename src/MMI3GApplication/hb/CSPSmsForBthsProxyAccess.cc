/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPSmsForBthsProxy6notifyEjjiP16CHBProxyListener=0x0895daa8 _ZN18CSPSmsForBthsProxy12connectProxyEPKcP16CHBProxyListener=0x0895d778 _ZN18CSPSmsForBthsProxy11s_interfaceE=0x096eaa50 _ZN18CSPSmsForBthsProxy6createEPKcRK10CHBChannel=0x0895dc80 _ZN18CSPSmsForBthsProxy7releaseEP16CHBProxyListener=0x0895d7a8 _ZN18CSPSmsForBthsProxy16requestAttributeEjP16CHBProxyListener=0x0895d7f0 _ZN18CSPSmsForBthsProxy11unsubscribeEjP16CHBProxyListener=0x0895d804 _ZN18CSPSmsForBthsProxy14unsubscribeAllEP16CHBProxyListener=0x0895d818 */
#include "CHBProxyBase.h"

class CSPSmsForBthsProxy : public CHBProxyBase {
public:
    CSPSmsForBthsProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPSmsForBthsProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0895da60");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPSmsForBthsProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSPSmsForBthsProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPSmsForBthsProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPSmsForBthsProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPSmsForBthsProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPSmsForBthsProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
