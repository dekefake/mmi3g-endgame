/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSPHStartupProxy6notifyEjjiP16CHBProxyListener=0x0871e0e4 _ZN16CSPHStartupProxy11isAvailableEPKc=0x0871dda0 _ZN16CSPHStartupProxy11s_interfaceE=0x095d87a8 _ZN16CSPHStartupProxy7releaseEv=0x0871de18 _ZN16CSPHStartupProxy7releaseEP16CHBProxyListener=0x0871de30 _ZN16CSPHStartupProxy16requestAttributeEjP16CHBProxyListener=0x0871de78 _ZN16CSPHStartupProxy11unsubscribeEjP16CHBProxyListener=0x0871de8c _ZN16CSPHStartupProxy14unsubscribeAllEP16CHBProxyListener=0x0871dea0 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHStartupProxy : public CHBProxyBase {
public:
    CSPHStartupProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHStartupProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0871e09c");
    static const char s_interface[];
};

int CSPHStartupProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHStartupProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHStartupProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHStartupProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHStartupProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHStartupProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHStartupProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
