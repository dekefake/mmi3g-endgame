/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSNCNavTrailMgtProxy7releaseEv=0x081dd064 _ZN20CSNCNavTrailMgtProxy16requestAttributeEjP16CHBProxyListener=0x081dd0ac _ZN20CSNCNavTrailMgtProxy14unsubscribeAllEP16CHBProxyListener=0x081dd0c0 */
#include "CHBProxyBase.h"

class CSNCNavTrailMgtProxy : public CHBProxyBase {
public:
    CSNCNavTrailMgtProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSNCNavTrailMgtProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCNavTrailMgtProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCNavTrailMgtProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
