/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGMapRGSProxy7releaseEv=0x08d25c18 _ZN13CGMapRGSProxy16requestAttributeEjP16CHBProxyListener=0x08d25c60 */
#include "CHBProxyBase.h"

class CGMapRGSProxy : public CHBProxyBase {
public:
    CGMapRGSProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
};

void CGMapRGSProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CGMapRGSProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}
