/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHNavigationProxy12releaseProxyEPKci=0x08711028 _ZN19CSPHNavigationProxy11s_interfaceE=0x095d7c20 _ZN19CSPHNavigationProxy11isAvailableEPKc=0x0871104c _ZN19CSPHNavigationProxy7releaseEv=0x087110ac _ZN19CSPHNavigationProxy16requestAttributeEjP16CHBProxyListener=0x087110f4 _ZN19CSPHNavigationProxy11unsubscribeEjP16CHBProxyListener=0x08711108 _ZN19CSPHNavigationProxy14unsubscribeAllEP16CHBProxyListener=0x0871111c */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHNavigationProxy : public CHBProxyBase {
public:
    CSPHNavigationProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    static const char s_interface[];
};

void CSPHNavigationProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHNavigationProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHNavigationProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHNavigationProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHNavigationProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHNavigationProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
