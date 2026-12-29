/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHMedialistProxy6notifyEjjiP16CHBProxyListener=0x0918d8f0 _ZN18CSPHMedialistProxy8getProxyEPKc=0x0918d630 _ZN18CSPHMedialistProxy11s_interfaceE=0x099d77c4 _ZN18CSPHMedialistProxy6createEPKcRK10CHBChannel=0x0918da50 _ZN18CSPHMedialistProxy7releaseEv=0x0918d65c _ZN18CSPHMedialistProxy16requestAttributeEjP16CHBProxyListener=0x0918d6a4 _ZN18CSPHMedialistProxy11unsubscribeEjP16CHBProxyListener=0x0918d6b8 _ZN18CSPHMedialistProxy14unsubscribeAllEP16CHBProxyListener=0x0918d6cc */
#include "CHBProxyBase.h"

class CSPHMedialistProxy : public CHBProxyBase {
public:
    CSPHMedialistProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMedialistProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static CSPHMedialistProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0918d8a8");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CSPHMedialistProxy *CSPHMedialistProxy::getProxy(const char *name)
{
    return static_cast<CSPHMedialistProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHMedialistProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHMedialistProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHMedialistProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHMedialistProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHMedialistProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
