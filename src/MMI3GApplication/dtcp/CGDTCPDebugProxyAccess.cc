/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CGDTCPDebugProxy7releaseEv=0x0844e9a4 */
#include "CHBProxyBase.h"

class CGDTCPDebugProxy : public CHBProxyBase {
public:
    CGDTCPDebugProxy(const char *key, const CHBChannel &channel);
    void release();
};

void CGDTCPDebugProxy::release()
{
    CHBProxyBase::release(0, 0);
}
