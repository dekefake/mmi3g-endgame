/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGMmeInternalProxy7releaseEv=0x08452c94 */
#include "CHBProxyBase.h"

class CSGMmeInternalProxy : public CHBProxyBase {
public:
    CSGMmeInternalProxy(const char *key, const CHBChannel &channel);
    void release();
};

void CSGMmeInternalProxy::release()
{
    CHBProxyBase::release(0, 0);
}
