/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGMapCompassProxy7releaseEv=0x08d22d90 */
#include "CHBProxyBase.h"

class CGMapCompassProxy : public CHBProxyBase {
public:
    CGMapCompassProxy(const char *key, const CHBChannel &channel);
    void release();
};

void CGMapCompassProxy::release()
{
    CHBProxyBase::release(0, 0);
}
