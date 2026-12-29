/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSPHBrowserProxy6notifyEjjiP16CHBProxyListener=0x0913e520 _ZN16CSPHBrowserProxy11isAvailableEPKc=0x0913df48 _ZN16CSPHBrowserProxy11s_interfaceE=0x099d3330 _ZN16CSPHBrowserProxy7releaseEv=0x0913df90 _ZN16CSPHBrowserProxy16requestAttributeEjP16CHBProxyListener=0x0913dfd8 _ZN16CSPHBrowserProxy11unsubscribeEjP16CHBProxyListener=0x0913dfec */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHBrowserProxy : public CHBProxyBase {
public:
    CSPHBrowserProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHBrowserProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0913e4d8");
    static const char s_interface[];
};

int CSPHBrowserProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHBrowserProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHBrowserProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHBrowserProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHBrowserProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
