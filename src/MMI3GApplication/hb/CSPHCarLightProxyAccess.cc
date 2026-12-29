/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHCarLightProxy6notifyEjjiP16CHBProxyListener=0x0915b804 _ZN17CSPHCarLightProxy11isAvailableEPKc=0x0915b218 _ZN17CSPHCarLightProxy11s_interfaceE=0x099d463c _ZN17CSPHCarLightProxy7releaseEv=0x0915b260 _ZN17CSPHCarLightProxy16requestAttributeEjP16CHBProxyListener=0x0915b2a8 _ZN17CSPHCarLightProxy11unsubscribeEjP16CHBProxyListener=0x0915b2bc */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHCarLightProxy : public CHBProxyBase {
public:
    CSPHCarLightProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarLightProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0915b7bc");
    static const char s_interface[];
};

int CSPHCarLightProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHCarLightProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHCarLightProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHCarLightProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHCarLightProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
