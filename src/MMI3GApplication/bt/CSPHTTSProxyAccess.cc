/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSPHTTSProxy6notifyEjjiP16CHBProxyListener=0x08737fd4 _ZN12CSPHTTSProxy12releaseProxyEPKci=0x08737ae0 _ZN12CSPHTTSProxy11s_interfaceE=0x095d9eb0 _ZN12CSPHTTSProxy11isAvailableEPKc=0x08737b04 _ZN12CSPHTTSProxy7releaseEv=0x08737b94 _ZN12CSPHTTSProxy7releaseEP16CHBProxyListener=0x08737bac _ZN12CSPHTTSProxy16requestAttributeEjP16CHBProxyListener=0x08737bf4 _ZN12CSPHTTSProxy11unsubscribeEjP16CHBProxyListener=0x08737c08 _ZN12CSPHTTSProxy14unsubscribeAllEP16CHBProxyListener=0x08737c1c */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHTTSProxy : public CHBProxyBase {
public:
    CSPHTTSProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTTSProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08737f8c");
    static const char s_interface[];
};

void CSPHTTSProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHTTSProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHTTSProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHTTSProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHTTSProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHTTSProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHTTSProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHTTSProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
