/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPShutdownCallbackProxy7releaseEv=0x091c98b0 */
#include "CHBProxyBase.h"

class CSPShutdownCallbackProxy : public CHBProxyBase {
public:
    CSPShutdownCallbackProxy(const char *key, const CHBChannel &channel);
    void release();
};

void CSPShutdownCallbackProxy::release()
{
    CHBProxyBase::release(0, 0);
}
