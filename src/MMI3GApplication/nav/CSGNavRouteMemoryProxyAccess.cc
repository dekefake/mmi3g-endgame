/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSGNavRouteMemoryProxy16requestAttributeEjP16CHBProxyListener=0x08dcc5e4 */
#include "CHBProxyBase.h"

class CSGNavRouteMemoryProxy : public CHBProxyBase {
public:
    CSGNavRouteMemoryProxy(const char *key, const CHBChannel &channel);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
};

void CSGNavRouteMemoryProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}
