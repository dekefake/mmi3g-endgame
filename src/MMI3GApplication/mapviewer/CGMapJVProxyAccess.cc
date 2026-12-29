/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CGMapJVProxy7releaseEv=0x08d24604 _ZN12CGMapJVProxy16requestAttributeEjP16CHBProxyListener=0x08d2464c */
#include "CHBProxyBase.h"

class CGMapJVProxy : public CHBProxyBase {
public:
    CGMapJVProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
};

void CGMapJVProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CGMapJVProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}
