/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSGTimeProxy7releaseEv=0x090503fc */
#include "CHBProxyBase.h"

class CSGTimeProxy : public CHBProxyBase {
public:
    CSGTimeProxy(const char *key, const CHBChannel &channel);
    void release();
};

void CSGTimeProxy::release()
{
    CHBProxyBase::release(0, 0);
}
