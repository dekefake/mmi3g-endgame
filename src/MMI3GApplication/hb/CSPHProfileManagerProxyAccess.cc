/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHProfileManagerProxy6notifyEjjiP16CHBProxyListener=0x091a06b4 _ZN23CSPHProfileManagerProxy11isAvailableEPKc=0x091a0160 _ZN23CSPHProfileManagerProxy11s_interfaceE=0x099d8cdc _ZN23CSPHProfileManagerProxy7releaseEv=0x091a01d8 _ZN23CSPHProfileManagerProxy7releaseEP16CHBProxyListener=0x091a01f0 _ZN23CSPHProfileManagerProxy16requestAttributeEjP16CHBProxyListener=0x091a0238 _ZN23CSPHProfileManagerProxy11unsubscribeEjP16CHBProxyListener=0x091a024c _ZN23CSPHProfileManagerProxy14unsubscribeAllEP16CHBProxyListener=0x091a0260 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHProfileManagerProxy : public CHBProxyBase {
public:
    CSPHProfileManagerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHProfileManagerProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091a066c");
    static const char s_interface[];
};

int CSPHProfileManagerProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHProfileManagerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHProfileManagerProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHProfileManagerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHProfileManagerProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHProfileManagerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHProfileManagerProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
