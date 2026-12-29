/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHPersistenceProxy6notifyEjjiP16CHBProxyListener=0x08719a80 _ZN20CSPHPersistenceProxy12releaseProxyEPKci=0x087194dc _ZN20CSPHPersistenceProxy11s_interfaceE=0x095d8238 _ZN20CSPHPersistenceProxy11isAvailableEPKc=0x08719500 _ZN20CSPHPersistenceProxy7releaseEv=0x08719590 _ZN20CSPHPersistenceProxy7releaseEP16CHBProxyListener=0x087195a8 _ZN20CSPHPersistenceProxy16requestAttributeEjP16CHBProxyListener=0x087195f0 _ZN20CSPHPersistenceProxy11unsubscribeEjP16CHBProxyListener=0x08719604 _ZN20CSPHPersistenceProxy14unsubscribeAllEP16CHBProxyListener=0x08719618 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHPersistenceProxy : public CHBProxyBase {
public:
    CSPHPersistenceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHPersistenceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08719a38");
    static const char s_interface[];
};

void CSPHPersistenceProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHPersistenceProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHPersistenceProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHPersistenceProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHPersistenceProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHPersistenceProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHPersistenceProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHPersistenceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
