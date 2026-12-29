/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHSDARSTunerProxy6notifyEjjiP16CHBProxyListener=0x0871baa4 _ZN19CSPHSDARSTunerProxy12releaseProxyEPKci=0x0871b728 _ZN19CSPHSDARSTunerProxy11s_interfaceE=0x095d859c _ZN19CSPHSDARSTunerProxy11isAvailableEPKc=0x0871b74c _ZN19CSPHSDARSTunerProxy7releaseEv=0x0871b808 _ZN19CSPHSDARSTunerProxy7releaseEP16CHBProxyListener=0x0871b820 _ZN19CSPHSDARSTunerProxy16requestAttributeEjP16CHBProxyListener=0x0871b868 _ZN19CSPHSDARSTunerProxy11unsubscribeEjP16CHBProxyListener=0x0871b87c _ZN19CSPHSDARSTunerProxy14unsubscribeAllEP16CHBProxyListener=0x0871b890 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHSDARSTunerProxy : public CHBProxyBase {
public:
    CSPHSDARSTunerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSDARSTunerProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0871ba5c");
    static const char s_interface[];
};

void CSPHSDARSTunerProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHSDARSTunerProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHSDARSTunerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHSDARSTunerProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHSDARSTunerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHSDARSTunerProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHSDARSTunerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHSDARSTunerProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
