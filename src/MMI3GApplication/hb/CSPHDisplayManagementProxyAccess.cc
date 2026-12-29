/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPHDisplayManagementProxy6notifyEjjiP16CHBProxyListener=0x0917bbf8 _ZN26CSPHDisplayManagementProxy11isAvailableEPKc=0x0917b370 _ZN26CSPHDisplayManagementProxy11s_interfaceE=0x099d6324 _ZN26CSPHDisplayManagementProxy7releaseEv=0x0917b3e8 _ZN26CSPHDisplayManagementProxy7releaseEP16CHBProxyListener=0x0917b400 _ZN26CSPHDisplayManagementProxy16requestAttributeEjP16CHBProxyListener=0x0917b448 _ZN26CSPHDisplayManagementProxy11unsubscribeEjP16CHBProxyListener=0x0917b45c _ZN26CSPHDisplayManagementProxy14unsubscribeAllEP16CHBProxyListener=0x0917b470 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHDisplayManagementProxy : public CHBProxyBase {
public:
    CSPHDisplayManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHDisplayManagementProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0917bbb0");
    static const char s_interface[];
};

int CSPHDisplayManagementProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHDisplayManagementProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHDisplayManagementProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHDisplayManagementProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHDisplayManagementProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHDisplayManagementProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHDisplayManagementProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
