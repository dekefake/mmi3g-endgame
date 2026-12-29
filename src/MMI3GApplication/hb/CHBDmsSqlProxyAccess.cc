/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CHBDmsSqlProxy6notifyEjjiP16CHBProxyListener=0x08f5fafc _ZN14CHBDmsSqlProxy12releaseProxyEPKci=0x08f5f1a8 _ZN14CHBDmsSqlProxy11s_interfaceE=0x099305dc _ZN14CHBDmsSqlProxy7releaseEv=0x08f5f210 _ZN14CHBDmsSqlProxy16requestAttributeEjP16CHBProxyListener=0x08f5f258 _ZN14CHBDmsSqlProxy14unsubscribeAllEP16CHBProxyListener=0x08f5f26c */
#include "CHBProxyBase.h"

class CHBDmsSqlProxy : public CHBProxyBase {
public:
    CHBDmsSqlProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBDmsSqlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08f5fab4");
    static const char s_interface[];
};

void CHBDmsSqlProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CHBDmsSqlProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CHBDmsSqlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CHBDmsSqlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CHBDmsSqlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
