/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN25CSPHSplashscreenCtrlProxyD1Ev=0x088d3e80 _ZN25CSPHSplashscreenCtrlProxyD0Ev=0x088d3eb0 _ZTV25CSPHSplashscreenCtrlProxy=0x096a5700 _ZN12CHBProxyBaseD2Ev=0x080935d0 */
#include "iocontrollerProxies.h"

CSPHSplashscreenCtrlProxy::~CSPHSplashscreenCtrlProxy()
{
    disconnect();
}
