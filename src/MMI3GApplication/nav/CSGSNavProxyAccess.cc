/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSGSNavProxy16requestAttributeEjP16CHBProxyListener=0x08dcfb7c */
#include "CHBProxyBase.h"

class CSGSNavProxy : public CHBProxyBase {
public:
    CSGSNavProxy(const char *key, const CHBChannel &channel);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
};

void CSGSNavProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}
