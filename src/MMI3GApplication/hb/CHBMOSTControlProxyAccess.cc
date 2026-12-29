/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CHBMOSTControlProxy6notifyEjjiP16CHBProxyListener=0x080888f0 _ZN19CHBMOSTControlProxy12releaseProxyEPKci=0x080884f4 _ZN19CHBMOSTControlProxy11s_interfaceE=0x093d6cd0 _ZN19CHBMOSTControlProxy7releaseEv=0x080885b8 _ZN19CHBMOSTControlProxy7releaseEP16CHBProxyListener=0x080885d0 _ZN19CHBMOSTControlProxy16requestAttributeEjP16CHBProxyListener=0x08088618 _ZN19CHBMOSTControlProxy11unsubscribeEjP16CHBProxyListener=0x0808862c _ZN19CHBMOSTControlProxy14unsubscribeAllEP16CHBProxyListener=0x08088640 */
#include "CHBProxyBase.h"

class CHBMOSTControlProxy : public CHBProxyBase {
public:
    CHBMOSTControlProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBMOSTControlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_080888a8");
    static const char s_interface[];
};

void CHBMOSTControlProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CHBMOSTControlProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CHBMOSTControlProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CHBMOSTControlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CHBMOSTControlProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CHBMOSTControlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CHBMOSTControlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
