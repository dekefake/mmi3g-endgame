/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN21CSPHIconrendererProxyD1Ev=0x0905f058 _ZN21CSPHIconrendererProxyD0Ev=0x0905f094 _ZTV21CSPHIconrendererProxy=0x0998b1e8 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN18CRoadIconRenderingD1Ev=0x0905e142 */
#include "iconrendererProxies.h"

CSPHIconrendererProxy::~CSPHIconrendererProxy()
{
    disconnect();
}
