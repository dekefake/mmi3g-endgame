/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CHBNetBlockInformationProxy6notifyEjjiP16CHBProxyListener=0x08dea558 _ZN27CHBNetBlockInformationProxy12releaseProxyEPKci=0x08dea154 _ZN27CHBNetBlockInformationProxy11s_interfaceE=0x098590f0 _ZN27CHBNetBlockInformationProxy7releaseEv=0x08dea1ec _ZN27CHBNetBlockInformationProxy7releaseEP16CHBProxyListener=0x08dea204 _ZN27CHBNetBlockInformationProxy16requestAttributeEjP16CHBProxyListener=0x08dea24c _ZN27CHBNetBlockInformationProxy11unsubscribeEjP16CHBProxyListener=0x08dea260 _ZN27CHBNetBlockInformationProxy14unsubscribeAllEP16CHBProxyListener=0x08dea274 */
#include "CHBProxyBase.h"

class CHBNetBlockInformationProxy : public CHBProxyBase {
public:
    CHBNetBlockInformationProxy(const char *key, const CHBChannel &channel);
    virtual ~CHBNetBlockInformationProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08dea510");
    static const char s_interface[];
};

void CHBNetBlockInformationProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CHBNetBlockInformationProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CHBNetBlockInformationProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CHBNetBlockInformationProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CHBNetBlockInformationProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CHBNetBlockInformationProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CHBNetBlockInformationProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
