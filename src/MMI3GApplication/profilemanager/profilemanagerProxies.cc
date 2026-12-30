/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN19CSPProfMgrBTHSProxyD1Ev=0x091d1960 _ZN19CSPProfMgrBTHSProxyD0Ev=0x091d191c _ZTV19CSPProfMgrBTHSProxy=0x099dbd9c _ZN26CSPProfMgrEngineeringProxyD1Ev=0x091d2e34 _ZN26CSPProfMgrEngineeringProxyD0Ev=0x091d2e64 _ZTV26CSPProfMgrEngineeringProxy=0x099dbf80 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN16CProfileSizeListD1Ev=0x08894b10 */
#include "profilemanagerProxies.h"

CSPProfMgrBTHSProxy::~CSPProfMgrBTHSProxy()
{
    disconnect();
}

CSPProfMgrEngineeringProxy::~CSPProfMgrEngineeringProxy()
{
    disconnect();
}
