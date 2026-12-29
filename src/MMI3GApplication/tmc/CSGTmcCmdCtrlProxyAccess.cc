/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSGTmcCmdCtrlProxy6notifyEjjiP16CHBProxyListener=0x080f2d80 _ZN18CSGTmcCmdCtrlProxy12releaseProxyEPKci=0x080f2aa4 _ZN18CSGTmcCmdCtrlProxy11s_interfaceE=0x093e6be4 _ZN18CSGTmcCmdCtrlProxy7releaseEP16CHBProxyListener=0x080f2b3c _ZN18CSGTmcCmdCtrlProxy16requestAttributeEjP16CHBProxyListener=0x080f2b84 _ZN18CSGTmcCmdCtrlProxy11unsubscribeEjP16CHBProxyListener=0x080f2b98 _ZN18CSGTmcCmdCtrlProxy14unsubscribeAllEP16CHBProxyListener=0x080f2bac */
#include "CHBProxyBase.h"

class CSGTmcCmdCtrlProxy : public CHBProxyBase {
public:
    CSGTmcCmdCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTmcCmdCtrlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_080f2d38");
    static const char s_interface[];
};

void CSGTmcCmdCtrlProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGTmcCmdCtrlProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGTmcCmdCtrlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTmcCmdCtrlProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGTmcCmdCtrlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGTmcCmdCtrlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
