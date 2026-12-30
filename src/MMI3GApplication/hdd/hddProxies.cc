/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN15CHddMgrIntProxyD1Ev=0x0852c324 _ZN15CHddMgrIntProxyD0Ev=0x0852c248 _ZTV15CHddMgrIntProxy=0x0954f92c _ZN20CHddMgrDebugIntProxyD1Ev=0x08538314 _ZN20CHddMgrDebugIntProxyD0Ev=0x08538344 _ZTV20CHddMgrDebugIntProxy=0x09553300 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN13CHddOperationD1Ev=0x08539454 _ZN15CHddTemperatureD1Ev=0x085393f0 _ZN15CHddDiagnosticsD1Ev=0x08539728 _ZN9CHddModesD1Ev=0x08539a78 _ZN17CHddPartitionListD1Ev=0x0852c198 _ZN17CHddDriveIdentityD1Ev=0x085398ec _ZN18CHddTimingSettingsD1Ev=0x08539974 _ZN12CHddSmartLogD1Ev=0x085399a8 _ZN20CHddPartitionDetailsD1Ev=0x0852c1f0 */
#include "hddProxies.h"

CHddMgrIntProxy::~CHddMgrIntProxy()
{
    disconnect();
}

CHddMgrDebugIntProxy::~CHddMgrDebugIntProxy()
{
    disconnect();
}
