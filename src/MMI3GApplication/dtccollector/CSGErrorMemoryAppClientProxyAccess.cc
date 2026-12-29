/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSGErrorMemoryAppClientProxy7releaseEP16CHBProxyListener=0x0902de94 */
#include "CHBProxyBase.h"

class CSGErrorMemoryAppClientProxy : public CHBProxyBase {
public:
    CSGErrorMemoryAppClientProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
};

void CSGErrorMemoryAppClientProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}
