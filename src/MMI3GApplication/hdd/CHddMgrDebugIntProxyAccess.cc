/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CHddMgrDebugIntProxy7releaseEv=0x08538024 */
#include "CHBProxyBase.h"

class CHddMgrDebugIntProxy : public CHBProxyBase {
public:
    CHddMgrDebugIntProxy(const char *key, const CHBChannel &channel);
    void release();
};

void CHddMgrDebugIntProxy::release()
{
    CHBProxyBase::release(0, 0);
}
