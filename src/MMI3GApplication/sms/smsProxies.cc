/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN18CSPSmsForBthsProxyD1Ev=0x0895dba4 _ZN18CSPSmsForBthsProxyD0Ev=0x0895db34 _ZTV18CSPSmsForBthsProxy=0x096eaa34 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN9CHBStringD1Ev=0x08077774 _ZN12CSmsItemListD1Ev=0x0895dadc */
#include "smsProxies.h"

CSPSmsForBthsProxy::~CSPSmsForBthsProxy()
{
    disconnect();
}
