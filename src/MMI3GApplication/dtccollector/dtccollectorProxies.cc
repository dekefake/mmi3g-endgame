/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN23CSGErrorMemoryCtrlProxyD1Ev=0x0902c87c _ZN23CSGErrorMemoryCtrlProxyD0Ev=0x0902c8b8 _ZTV23CSGErrorMemoryCtrlProxy=0x0997c99c _ZN28CSGErrorMemoryAppClientProxyD1Ev=0x0902e004 _ZN28CSGErrorMemoryAppClientProxyD0Ev=0x0902e024 _ZTV28CSGErrorMemoryAppClientProxy=0x0997cbd8 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN12CHBErrorDataD1Ev=0x08c7aa60 */
#include "dtccollectorProxies.h"

CSGErrorMemoryCtrlProxy::~CSGErrorMemoryCtrlProxy()
{
    disconnect();
}

CSGErrorMemoryAppClientProxy::~CSGErrorMemoryAppClientProxy()
{
}
