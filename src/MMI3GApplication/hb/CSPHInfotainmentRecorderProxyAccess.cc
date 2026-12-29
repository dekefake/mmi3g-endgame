/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHInfotainmentRecorderProxy6notifyEjjiP16CHBProxyListener=0x0917e920 _ZN29CSPHInfotainmentRecorderProxy12releaseProxyEPKci=0x0917e2d8 _ZN29CSPHInfotainmentRecorderProxy11s_interfaceE=0x099d67f8 _ZN29CSPHInfotainmentRecorderProxy11isAvailableEPKc=0x0917e2fc _ZN29CSPHInfotainmentRecorderProxy7releaseEv=0x0917e35c _ZN29CSPHInfotainmentRecorderProxy16requestAttributeEjP16CHBProxyListener=0x0917e3a4 _ZN29CSPHInfotainmentRecorderProxy11unsubscribeEjP16CHBProxyListener=0x0917e3b8 _ZN29CSPHInfotainmentRecorderProxy14unsubscribeAllEP16CHBProxyListener=0x0917e3cc */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHInfotainmentRecorderProxy : public CHBProxyBase {
public:
    CSPHInfotainmentRecorderProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHInfotainmentRecorderProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0917e8d8");
    static const char s_interface[];
};

void CSPHInfotainmentRecorderProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHInfotainmentRecorderProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHInfotainmentRecorderProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHInfotainmentRecorderProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHInfotainmentRecorderProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHInfotainmentRecorderProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHInfotainmentRecorderProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
