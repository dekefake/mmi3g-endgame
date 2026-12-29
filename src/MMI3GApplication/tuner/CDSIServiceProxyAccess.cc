/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CDSIServiceProxy7releaseEv=0x09089af4 */
#include "CHBProxyBase.h"

class CDSIServiceProxy : public CHBProxyBase {
public:
    CDSIServiceProxy(const char *key, const CHBChannel &channel);
    void release();
};

void CDSIServiceProxy::release()
{
    CHBProxyBase::release(0, 0);
}
