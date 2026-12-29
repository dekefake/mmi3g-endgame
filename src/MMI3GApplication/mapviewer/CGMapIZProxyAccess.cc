/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CGMapIZProxy7releaseEv=0x08d26e14 _ZN12CGMapIZProxy16requestAttributeEjP16CHBProxyListener=0x08d26e5c */
#include "CHBProxyBase.h"

class CGMapIZProxy : public CHBProxyBase {
public:
    CGMapIZProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
};

void CGMapIZProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CGMapIZProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}
