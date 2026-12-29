/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGErrorMemoryCtrlClientProxy7releaseEP16CHBProxyListener=0x0902ef60 */
#include "CHBProxyBase.h"

class CSGErrorMemoryCtrlClientProxy : public CHBProxyBase {
public:
    CSGErrorMemoryCtrlClientProxy(const char *key, const CHBChannel &channel);
    void release(CHBProxyListener *listener);
};

void CSGErrorMemoryCtrlClientProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}
