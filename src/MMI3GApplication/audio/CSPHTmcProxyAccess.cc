/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSPHTmcProxy6notifyEjjiP16CHBProxyListener=0x0906b6d4 _ZN12CSPHTmcProxy12releaseProxyEPKci=0x0906b484 _ZN12CSPHTmcProxy11s_interfaceE=0x0998bc38 _ZN12CSPHTmcProxy11isAvailableEPKc=0x0906b4a8 _ZN12CSPHTmcProxy7releaseEv=0x0906b508 _ZN12CSPHTmcProxy16requestAttributeEjP16CHBProxyListener=0x0906b550 _ZN12CSPHTmcProxy11unsubscribeEjP16CHBProxyListener=0x0906b564 _ZN12CSPHTmcProxy14unsubscribeAllEP16CHBProxyListener=0x0906b578 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHTmcProxy : public CHBProxyBase {
public:
    CSPHTmcProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTmcProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0906b68c");
    static const char s_interface[];
};

void CSPHTmcProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHTmcProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHTmcProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHTmcProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHTmcProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHTmcProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHTmcProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
