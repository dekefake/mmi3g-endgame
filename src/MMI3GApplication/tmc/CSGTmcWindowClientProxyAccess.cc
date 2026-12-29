/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGTmcWindowClientProxy7releaseEP16CHBProxyListener=0x080eb9b8 _ZN23CSGTmcWindowClientProxy16requestAttributeEjP16CHBProxyListener=0x080eba00 _ZN23CSGTmcWindowClientProxy11unsubscribeEjP16CHBProxyListener=0x080eba14 _ZN23CSGTmcWindowClientProxy14unsubscribeAllEP16CHBProxyListener=0x080eba28 */
#include "CHBProxyBase.h"

class CSGTmcWindowClientProxy : public CHBProxyBase {
public:
    CSGTmcWindowClientProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGTmcWindowClientProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGTmcWindowClientProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTmcWindowClientProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGTmcWindowClientProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
