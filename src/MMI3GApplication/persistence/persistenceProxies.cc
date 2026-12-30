/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN13CSGDriveProxyD1Ev=0x0844cfd4 _ZN13CSGDriveProxyD0Ev=0x0844cf38 _ZTV13CSGDriveProxy=0x0951b920 _ZN23CSGDTCPParamLoaderProxyD1Ev=0x08524ab8 _ZN23CSGDTCPParamLoaderProxyD0Ev=0x08524ae8 _ZTV23CSGDTCPParamLoaderProxy=0x0954efd8 _ZN29CSGErrorMemoryCtrlClientProxyD1Ev=0x0902f148 _ZN29CSGErrorMemoryCtrlClientProxyD0Ev=0x0902f168 _ZTV29CSGErrorMemoryCtrlClientProxy=0x0997cddc _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN17CDriveInformationD1Ev=0x08f6fbb8 _ZN11CPickupInfoD1Ev=0x08f6ff48 _ZN15CSlotStatusListD1Ev=0x0844b764 _ZN12SDriveStatusD1Ev=0x08f6f8d8 _ZN12CLoaderStateD1Ev=0x08f70084 _ZN13CSlotNameListD1Ev=0x0844b78c */
#include "persistenceProxies.h"

CSGDriveProxy::~CSGDriveProxy()
{
    disconnect();
}

CSGDTCPParamLoaderProxy::~CSGDTCPParamLoaderProxy()
{
    disconnect();
}

CSGErrorMemoryCtrlClientProxy::~CSGErrorMemoryCtrlClientProxy()
{
}
