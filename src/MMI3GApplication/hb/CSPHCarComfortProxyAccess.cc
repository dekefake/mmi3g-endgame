/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHCarComfortProxy6notifyEjjiP16CHBProxyListener=0x0914f474 _ZN19CSPHCarComfortProxy11isAvailableEPKc=0x0914ea18 _ZN19CSPHCarComfortProxy11s_interfaceE=0x099d3e94 _ZN19CSPHCarComfortProxy7releaseEv=0x0914ea60 _ZN19CSPHCarComfortProxy16requestAttributeEjP16CHBProxyListener=0x0914eaa8 _ZN19CSPHCarComfortProxy11unsubscribeEjP16CHBProxyListener=0x0914eabc */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHCarComfortProxy : public CHBProxyBase {
public:
    CSPHCarComfortProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarComfortProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0914f42c");
    static const char s_interface[];
};

int CSPHCarComfortProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHCarComfortProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHCarComfortProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHCarComfortProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHCarComfortProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
