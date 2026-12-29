/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CGMapLandmarkViewProxy7releaseEv=0x08d22374 */
#include "CHBProxyBase.h"

class CGMapLandmarkViewProxy : public CHBProxyBase {
public:
    CGMapLandmarkViewProxy(const char *key, const CHBChannel &channel);
    void release();
};

void CGMapLandmarkViewProxy::release()
{
    CHBProxyBase::release(0, 0);
}
