/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHCarKombiProxy6notifyEjjiP16CHBProxyListener=0x09158274 _ZN17CSPHCarKombiProxy12releaseProxyEPKci=0x091578d8 _ZN17CSPHCarKombiProxy11s_interfaceE=0x099d43ec _ZN17CSPHCarKombiProxy11isAvailableEPKc=0x091578fc _ZN17CSPHCarKombiProxy7releaseEv=0x0915795c _ZN17CSPHCarKombiProxy16requestAttributeEjP16CHBProxyListener=0x091579a4 _ZN17CSPHCarKombiProxy11unsubscribeEjP16CHBProxyListener=0x091579b8 _ZN17CSPHCarKombiProxy14unsubscribeAllEP16CHBProxyListener=0x091579cc */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHCarKombiProxy : public CHBProxyBase {
public:
    CSPHCarKombiProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarKombiProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0915822c");
    static const char s_interface[];
};

void CSPHCarKombiProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHCarKombiProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHCarKombiProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHCarKombiProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHCarKombiProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHCarKombiProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHCarKombiProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
