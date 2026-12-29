/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGHDTunerEngineeringProxy7releaseEv=0x08fad128 */
#include "CHBProxyBase.h"

class CSGHDTunerEngineeringProxy : public CHBProxyBase {
public:
    CSGHDTunerEngineeringProxy(const char *key, const CHBChannel &channel);
    void release();
};

void CSGHDTunerEngineeringProxy::release()
{
    CHBProxyBase::release(0, 0);
}
