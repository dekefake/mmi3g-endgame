/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPSwdlDevCtrlProxy6notifyEjjiP16CHBProxyListener=0x086c3470 _ZN19CSPSwdlDevCtrlProxy12releaseProxyEPKci=0x086c2c34 _ZN19CSPSwdlDevCtrlProxy11s_interfaceE=0x095c6d20 _ZN19CSPSwdlDevCtrlProxy7releaseEv=0x086c2ccc _ZN19CSPSwdlDevCtrlProxy7releaseEP16CHBProxyListener=0x086c2ce4 _ZN19CSPSwdlDevCtrlProxy16requestAttributeEjP16CHBProxyListener=0x086c2d2c _ZN19CSPSwdlDevCtrlProxy11unsubscribeEjP16CHBProxyListener=0x086c2d40 _ZN19CSPSwdlDevCtrlProxy14unsubscribeAllEP16CHBProxyListener=0x086c2d54 */
#include "CHBProxyBase.h"

class CSPSwdlDevCtrlProxy : public CHBProxyBase {
public:
    CSPSwdlDevCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPSwdlDevCtrlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_086c3428");
    static const char s_interface[];
};

void CSPSwdlDevCtrlProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPSwdlDevCtrlProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPSwdlDevCtrlProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPSwdlDevCtrlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPSwdlDevCtrlProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPSwdlDevCtrlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPSwdlDevCtrlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
