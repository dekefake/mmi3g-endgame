/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSPHTVTunerProxy6notifyEjjiP16CHBProxyListener=0x091c1490 _ZN16CSPHTVTunerProxy12releaseProxyEPKci=0x091c0ec8 _ZN16CSPHTVTunerProxy11s_interfaceE=0x099daa44 _ZN16CSPHTVTunerProxy11isAvailableEPKc=0x091c0eec _ZN16CSPHTVTunerProxy8getProxyEPKc=0x091c0f08 _ZN16CSPHTVTunerProxy6createEPKcRK10CHBChannel=0x091c16e4 _ZN16CSPHTVTunerProxy7releaseEv=0x091c0f4c _ZN16CSPHTVTunerProxy16requestAttributeEjP16CHBProxyListener=0x091c0f94 _ZN16CSPHTVTunerProxy11unsubscribeEjP16CHBProxyListener=0x091c0fa8 _ZN16CSPHTVTunerProxy14unsubscribeAllEP16CHBProxyListener=0x091c0fbc */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHTVTunerProxy : public CHBProxyBase {
public:
    CSPHTVTunerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTVTunerProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    static CSPHTVTunerProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091c1448");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPHTVTunerProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHTVTunerProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

CSPHTVTunerProxy *CSPHTVTunerProxy::getProxy(const char *name)
{
    return static_cast<CSPHTVTunerProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHTVTunerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHTVTunerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHTVTunerProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHTVTunerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHTVTunerProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
