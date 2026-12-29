/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSGHDTunerProxy7releaseEv=0x08fad9b0 _ZN15CSGHDTunerProxy16requestAttributeEjP16CHBProxyListener=0x08fad9f8 */
#include "CHBProxyBase.h"

class CSGHDTunerProxy : public CHBProxyBase {
public:
    CSGHDTunerProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
};

void CSGHDTunerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGHDTunerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}
