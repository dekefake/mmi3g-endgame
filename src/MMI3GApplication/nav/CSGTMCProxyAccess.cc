/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSGTMCProxy7releaseEv=0x08da4914 _ZN11CSGTMCProxy16requestAttributeEjP16CHBProxyListener=0x08da495c */
#include "CHBProxyBase.h"

class CSGTMCProxy : public CHBProxyBase {
public:
    CSGTMCProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
};

void CSGTMCProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGTMCProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}
