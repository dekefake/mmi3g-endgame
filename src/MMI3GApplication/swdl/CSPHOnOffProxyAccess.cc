/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSPHOnOffProxy6notifyEjjiP16CHBProxyListener=0x08768ac4 _ZN14CSPHOnOffProxy12releaseProxyEPKci=0x087687c8 _ZN14CSPHOnOffProxy11s_interfaceE=0x095e53ec _ZN14CSPHOnOffProxy7releaseEv=0x08768860 _ZN14CSPHOnOffProxy7releaseEP16CHBProxyListener=0x08768878 _ZN14CSPHOnOffProxy16requestAttributeEjP16CHBProxyListener=0x087688c0 _ZN14CSPHOnOffProxy11unsubscribeEjP16CHBProxyListener=0x087688d4 _ZN14CSPHOnOffProxy14unsubscribeAllEP16CHBProxyListener=0x087688e8 */
#include "CHBProxyBase.h"

class CSPHOnOffProxy : public CHBProxyBase {
public:
    CSPHOnOffProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHOnOffProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08768a7c");
    static const char s_interface[];
};

void CSPHOnOffProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHOnOffProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHOnOffProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHOnOffProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHOnOffProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHOnOffProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHOnOffProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
