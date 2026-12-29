/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSPHSoundProxy6notifyEjjiP16CHBProxyListener=0x091adeec _ZN14CSPHSoundProxy12releaseProxyEPKci=0x091acdf8 _ZN14CSPHSoundProxy11s_interfaceE=0x099d9870 _ZN14CSPHSoundProxy11isAvailableEPKc=0x091ace1c _ZN14CSPHSoundProxy7releaseEv=0x091ace7c _ZN14CSPHSoundProxy16requestAttributeEjP16CHBProxyListener=0x091acec4 _ZN14CSPHSoundProxy11unsubscribeEjP16CHBProxyListener=0x091aced8 _ZN14CSPHSoundProxy14unsubscribeAllEP16CHBProxyListener=0x091aceec */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHSoundProxy : public CHBProxyBase {
public:
    CSPHSoundProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSoundProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091adea4");
    static const char s_interface[];
};

void CSPHSoundProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHSoundProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHSoundProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHSoundProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHSoundProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHSoundProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHSoundProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
