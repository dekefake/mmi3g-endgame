/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN14CDSIShellProxyD1Ev=0x08705bd0 _ZN14CDSIShellProxyD0Ev=0x08705c00 _ZTV14CDSIShellProxy=0x095d73fc _ZN30CSPPersistenceEngineeringProxyD1Ev=0x08706b00 _ZN30CSPPersistenceEngineeringProxyD0Ev=0x08706b3c _ZTV30CSPPersistenceEngineeringProxy=0x095d7554 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN15CHBMemoryStreamD1Ev=0x0807d524 */
#include "dsiProxies.h"

CDSIShellProxy::~CDSIShellProxy()
{
    disconnect();
}

CSPPersistenceEngineeringProxy::~CSPPersistenceEngineeringProxy()
{
    disconnect();
}
