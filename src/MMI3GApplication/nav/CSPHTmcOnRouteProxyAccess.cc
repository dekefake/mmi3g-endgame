/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHTmcOnRouteProxy6notifyEjjiP16CHBProxyListener=0x0906efec _ZN19CSPHTmcOnRouteProxy11isAvailableEPKc=0x0906edf8 _ZN19CSPHTmcOnRouteProxy11s_interfaceE=0x0998c0ac _ZN19CSPHTmcOnRouteProxy7releaseEv=0x0906ee40 _ZN19CSPHTmcOnRouteProxy16requestAttributeEjP16CHBProxyListener=0x0906ee88 _ZN19CSPHTmcOnRouteProxy11unsubscribeEjP16CHBProxyListener=0x0906ee9c */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHTmcOnRouteProxy : public CHBProxyBase {
public:
    CSPHTmcOnRouteProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTmcOnRouteProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0906efa4");
    static const char s_interface[];
};

int CSPHTmcOnRouteProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHTmcOnRouteProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHTmcOnRouteProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHTmcOnRouteProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHTmcOnRouteProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
