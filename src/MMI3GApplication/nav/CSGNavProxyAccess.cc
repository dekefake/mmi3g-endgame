/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSGNavProxy12releaseProxyEPKci=0x08105b2c _ZN11CSGNavProxy11s_interfaceE=0x093e886c _ZN11CSGNavProxy7releaseEv=0x08105bf0 _ZN11CSGNavProxy7releaseEP16CHBProxyListener=0x08105c08 _ZN11CSGNavProxy16requestAttributeEjP16CHBProxyListener=0x08105c50 _ZN11CSGNavProxy11unsubscribeEjP16CHBProxyListener=0x08105c64 _ZN11CSGNavProxy14unsubscribeAllEP16CHBProxyListener=0x08105c78 */
#include "CHBProxyBase.h"

class CSGNavProxy : public CHBProxyBase {
public:
    CSGNavProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    static const char s_interface[];
};

void CSGNavProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGNavProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGNavProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGNavProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGNavProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGNavProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
