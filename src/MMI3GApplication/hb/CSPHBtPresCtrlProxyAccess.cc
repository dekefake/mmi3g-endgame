/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHBtPresCtrlProxy6notifyEjjiP16CHBProxyListener=0x09139d74 _ZN19CSPHBtPresCtrlProxy12releaseProxyEPKci=0x09139734 _ZN19CSPHBtPresCtrlProxy11s_interfaceE=0x099d2de8 _ZN19CSPHBtPresCtrlProxy7releaseEv=0x091397cc _ZN19CSPHBtPresCtrlProxy7releaseEP16CHBProxyListener=0x091397e4 _ZN19CSPHBtPresCtrlProxy16requestAttributeEjP16CHBProxyListener=0x0913982c _ZN19CSPHBtPresCtrlProxy14unsubscribeAllEP16CHBProxyListener=0x09139840 */
#include "CHBProxyBase.h"

class CSPHBtPresCtrlProxy : public CHBProxyBase {
public:
    CSPHBtPresCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHBtPresCtrlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09139d2c");
    static const char s_interface[];
};

void CSPHBtPresCtrlProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHBtPresCtrlProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHBtPresCtrlProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHBtPresCtrlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHBtPresCtrlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHBtPresCtrlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
