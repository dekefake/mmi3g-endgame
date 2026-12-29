/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSGMapAppProxy7releaseEP16CHBProxyListener=0x08dca810 _ZN14CSGMapAppProxy16requestAttributeEjP16CHBProxyListener=0x08dca858 _ZN14CSGMapAppProxy11unsubscribeEjP16CHBProxyListener=0x08dca86c _ZN14CSGMapAppProxy14unsubscribeAllEP16CHBProxyListener=0x08dca880 */
#include "CHBProxyBase.h"

class CSGMapAppProxy : public CHBProxyBase {
public:
    CSGMapAppProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGMapAppProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGMapAppProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGMapAppProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGMapAppProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
