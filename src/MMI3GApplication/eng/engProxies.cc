/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN25CSGVersionInfoClientProxyD1Ev=0x08fba0d0 _ZN25CSGVersionInfoClientProxyD0Ev=0x08fba08c _ZTV25CSGVersionInfoClientProxy=0x0995263c _ZN20CSPHBthsHmiCtrlProxyD1Ev=0x09140934 _ZN20CSPHBthsHmiCtrlProxyD0Ev=0x09140980 _ZTV20CSPHBthsHmiCtrlProxy=0x099d3554 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN10CVerList68D1Ev=0x084a65b4 _ZN9CBthsInfoD1Ev=0x0913fa50 _ZN9CHBStringD1Ev=0x08077774 */
#include "engProxies.h"

CSGVersionInfoClientProxy::~CSGVersionInfoClientProxy()
{
    disconnect();
}

CSPHBthsHmiCtrlProxy::~CSPHBthsHmiCtrlProxy()
{
    disconnect();
}
