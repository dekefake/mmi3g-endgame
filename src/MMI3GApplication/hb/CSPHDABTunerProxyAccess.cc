/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHDABTunerProxy6notifyEjjiP16CHBProxyListener=0x0916a91c _ZN17CSPHDABTunerProxy12releaseProxyEPKci=0x0916a3ec _ZN17CSPHDABTunerProxy11s_interfaceE=0x099d52c0 _ZN17CSPHDABTunerProxy11isAvailableEPKc=0x0916a410 _ZN17CSPHDABTunerProxy7releaseEv=0x0916a49c _ZN17CSPHDABTunerProxy16requestAttributeEjP16CHBProxyListener=0x0916a4e4 _ZN17CSPHDABTunerProxy11unsubscribeEjP16CHBProxyListener=0x0916a4f8 _ZN17CSPHDABTunerProxy14unsubscribeAllEP16CHBProxyListener=0x0916a50c */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHDABTunerProxy : public CHBProxyBase {
public:
    CSPHDABTunerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDABTunerProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0916a8d4");
    static const char s_interface[];
};

void CSPHDABTunerProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHDABTunerProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHDABTunerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHDABTunerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHDABTunerProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHDABTunerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHDABTunerProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
