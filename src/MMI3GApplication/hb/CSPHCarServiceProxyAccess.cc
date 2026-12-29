/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHCarServiceProxy6notifyEjjiP16CHBProxyListener=0x091624bc _ZN19CSPHCarServiceProxy12releaseProxyEPKci=0x0916224c _ZN19CSPHCarServiceProxy11s_interfaceE=0x099d4be8 _ZN19CSPHCarServiceProxy11isAvailableEPKc=0x09162270 _ZN19CSPHCarServiceProxy7releaseEv=0x09162300 _ZN19CSPHCarServiceProxy7releaseEP16CHBProxyListener=0x09162318 _ZN19CSPHCarServiceProxy16requestAttributeEjP16CHBProxyListener=0x09162360 _ZN19CSPHCarServiceProxy11unsubscribeEjP16CHBProxyListener=0x09162374 _ZN19CSPHCarServiceProxy14unsubscribeAllEP16CHBProxyListener=0x09162388 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHCarServiceProxy : public CHBProxyBase {
public:
    CSPHCarServiceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarServiceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09162474");
    static const char s_interface[];
};

void CSPHCarServiceProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHCarServiceProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHCarServiceProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHCarServiceProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHCarServiceProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHCarServiceProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHCarServiceProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHCarServiceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
