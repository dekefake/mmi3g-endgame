/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CNdrServiceClientProxy7releaseEv=0x085420ac */
#include "CHBProxyBase.h"

class CNdrServiceClientProxy : public CHBProxyBase {
public:
    CNdrServiceClientProxy(const char *key, const CHBChannel &channel);
    void release();
};

void CNdrServiceClientProxy::release()
{
    CHBProxyBase::release(0, 0);
}
