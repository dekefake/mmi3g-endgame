/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN20CSGDriveControlProxyD1Ev=0x0844a550 _ZN20CSGDriveControlProxyD0Ev=0x0844a5a4 _ZTV20CSGDriveControlProxy=0x0951b698 _ZN21CSGMediaDetectorProxyD1Ev=0x084689a8 _ZN21CSGMediaDetectorProxyD0Ev=0x0846892c _ZTV21CSGMediaDetectorProxy=0x0951d368 _ZN25CSGDisplayManagementProxyD1Ev=0x085f5c48 _ZN25CSGDisplayManagementProxyD0Ev=0x085f5c78 _ZTV25CSGDisplayManagementProxy=0x0959a550 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN16CDriveLoaderInfoD1Ev=0x08f6fa14 _ZN17CDriveInformationD1Ev=0x08f6fbb8 _ZN15CMountpointListD1Ev=0x083d0994 _ZN10CMediaListD1Ev=0x083d093c _ZN9CHBStringD1Ev=0x08077774 */
#include "mediaProxies.h"

CSGDriveControlProxy::~CSGDriveControlProxy()
{
    disconnect();
}

CSGMediaDetectorProxy::~CSGMediaDetectorProxy()
{
    disconnect();
}

CSGDisplayManagementProxy::~CSGDisplayManagementProxy()
{
    disconnect();
}
