/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHTIMTunerProxy6notifyEjjiP16CHBProxyListener=0x091b9000 _ZN17CSPHTIMTunerProxy12releaseProxyEPKci=0x091b8d20 _ZN17CSPHTIMTunerProxy11s_interfaceE=0x099da2e4 _ZN17CSPHTIMTunerProxy11isAvailableEPKc=0x091b8d44 _ZN17CSPHTIMTunerProxy7releaseEv=0x091b8dd0 _ZN17CSPHTIMTunerProxy16requestAttributeEjP16CHBProxyListener=0x091b8e18 _ZN17CSPHTIMTunerProxy11unsubscribeEjP16CHBProxyListener=0x091b8e2c _ZN17CSPHTIMTunerProxy14unsubscribeAllEP16CHBProxyListener=0x091b8e40 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHTIMTunerProxy : public CHBProxyBase {
public:
    CSPHTIMTunerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTIMTunerProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091b8fb8");
    static const char s_interface[];
};

void CSPHTIMTunerProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHTIMTunerProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHTIMTunerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHTIMTunerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHTIMTunerProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHTIMTunerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHTIMTunerProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
