/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGVideoManagementProxy6notifyEjjiP16CHBProxyListener=0x0847e3b8 _ZN23CSGVideoManagementProxy12releaseProxyEPKci=0x0847dbfc _ZN23CSGVideoManagementProxy11s_interfaceE=0x0951e3fc _ZN23CSGVideoManagementProxy8getProxyEPKc=0x0847dc20 _ZN23CSGVideoManagementProxy6createEPKcRK10CHBChannel=0x0847e4ac _ZN23CSGVideoManagementProxy7releaseEv=0x0847dc64 _ZN23CSGVideoManagementProxy16requestAttributeEjP16CHBProxyListener=0x0847dcac _ZN23CSGVideoManagementProxy11unsubscribeEjP16CHBProxyListener=0x0847dcc0 _ZN23CSGVideoManagementProxy14unsubscribeAllEP16CHBProxyListener=0x0847dcd4 */
#include "CHBProxyBase.h"

class CSGVideoManagementProxy : public CHBProxyBase {
public:
    CSGVideoManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGVideoManagementProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSGVideoManagementProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0847e370");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGVideoManagementProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSGVideoManagementProxy *CSGVideoManagementProxy::getProxy(const char *name)
{
    return static_cast<CSGVideoManagementProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGVideoManagementProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGVideoManagementProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGVideoManagementProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGVideoManagementProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGVideoManagementProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
