/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHddMgrIntProxy12releaseProxyEPKci=0x0852bc0c _ZN15CHddMgrIntProxy11s_interfaceE=0x0954f948 _ZN15CHddMgrIntProxy7releaseEv=0x0852bcd0 _ZN15CHddMgrIntProxy7releaseEP16CHBProxyListener=0x0852bce8 _ZN15CHddMgrIntProxy16requestAttributeEjP16CHBProxyListener=0x0852bd30 _ZN15CHddMgrIntProxy11unsubscribeEjP16CHBProxyListener=0x0852bd44 _ZN15CHddMgrIntProxy14unsubscribeAllEP16CHBProxyListener=0x0852bd58 */
#include "CHBProxyBase.h"

class CHddMgrIntProxy : public CHBProxyBase {
public:
    CHddMgrIntProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    static const char s_interface[];
};

void CHddMgrIntProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CHddMgrIntProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CHddMgrIntProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CHddMgrIntProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CHddMgrIntProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CHddMgrIntProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
