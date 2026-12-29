/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHDiagHMIAttribsProxy6notifyEjjiP16CHBProxyListener=0x0917582c _ZN23CSPHDiagHMIAttribsProxy12releaseProxyEPKci=0x09175564 _ZN23CSPHDiagHMIAttribsProxy11s_interfaceE=0x099d5c20 _ZN23CSPHDiagHMIAttribsProxy11isAvailableEPKc=0x09175588 _ZN23CSPHDiagHMIAttribsProxy7releaseEv=0x091755e8 _ZN23CSPHDiagHMIAttribsProxy16requestAttributeEjP16CHBProxyListener=0x09175630 _ZN23CSPHDiagHMIAttribsProxy11unsubscribeEjP16CHBProxyListener=0x09175644 _ZN23CSPHDiagHMIAttribsProxy14unsubscribeAllEP16CHBProxyListener=0x09175658 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHDiagHMIAttribsProxy : public CHBProxyBase {
public:
    CSPHDiagHMIAttribsProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDiagHMIAttribsProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091757e4");
    static const char s_interface[];
};

void CSPHDiagHMIAttribsProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHDiagHMIAttribsProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHDiagHMIAttribsProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHDiagHMIAttribsProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHDiagHMIAttribsProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHDiagHMIAttribsProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHDiagHMIAttribsProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
