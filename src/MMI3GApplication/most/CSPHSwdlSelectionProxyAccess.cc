/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHSwdlSelectionProxy6notifyEjjiP16CHBProxyListener=0x0872c410 _ZN22CSPHSwdlSelectionProxy12releaseProxyEPKci=0x0872ba48 _ZN22CSPHSwdlSelectionProxy11s_interfaceE=0x095d95ac _ZN22CSPHSwdlSelectionProxy11isAvailableEPKc=0x0872ba6c _ZN22CSPHSwdlSelectionProxy7releaseEv=0x0872bafc _ZN22CSPHSwdlSelectionProxy7releaseEP16CHBProxyListener=0x0872bb14 _ZN22CSPHSwdlSelectionProxy16requestAttributeEjP16CHBProxyListener=0x0872bb5c _ZN22CSPHSwdlSelectionProxy11unsubscribeEjP16CHBProxyListener=0x0872bb70 _ZN22CSPHSwdlSelectionProxy14unsubscribeAllEP16CHBProxyListener=0x0872bb84 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHSwdlSelectionProxy : public CHBProxyBase {
public:
    CSPHSwdlSelectionProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSwdlSelectionProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0872c3c8");
    static const char s_interface[];
};

void CSPHSwdlSelectionProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHSwdlSelectionProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHSwdlSelectionProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHSwdlSelectionProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHSwdlSelectionProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHSwdlSelectionProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHSwdlSelectionProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHSwdlSelectionProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
