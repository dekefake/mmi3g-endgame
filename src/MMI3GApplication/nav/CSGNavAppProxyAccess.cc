/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSGNavAppProxy12releaseProxyEPKci=0x081754e8 _ZN14CSGNavAppProxy11s_interfaceE=0x094014ec _ZN14CSGNavAppProxy7releaseEv=0x08175550 _ZN14CSGNavAppProxy16requestAttributeEjP16CHBProxyListener=0x08175598 _ZN14CSGNavAppProxy11unsubscribeEjP16CHBProxyListener=0x081755ac */
#include "CHBProxyBase.h"

class CSGNavAppProxy : public CHBProxyBase {
public:
    CSGNavAppProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    static const char s_interface[];
};

void CSGNavAppProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGNavAppProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGNavAppProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGNavAppProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}
