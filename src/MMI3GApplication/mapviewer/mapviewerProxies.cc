/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN17CGMapCompassProxyD1Ev=0x08d22fe4 _ZN17CGMapCompassProxyD0Ev=0x08d23014 _ZTV17CGMapCompassProxy=0x09832aa4 _ZN12CGMapJVProxyD1Ev=0x08d24a94 _ZN12CGMapJVProxyD0Ev=0x08d24a50 _ZTV12CGMapJVProxy=0x09832c94 _ZN13CGMapRGSProxyD1Ev=0x08d25f5c _ZN13CGMapRGSProxyD0Ev=0x08d25f8c _ZTV13CGMapRGSProxy=0x09832e1c _ZN12CGMapIZProxyD1Ev=0x08d27170 _ZN12CGMapIZProxyD0Ev=0x08d2711c _ZTV12CGMapIZProxy=0x09832f84 _ZN12CGMap2DProxyD1Ev=0x08d2c28c _ZN12CGMap2DProxyD0Ev=0x08d2c1ac _ZTV12CGMap2DProxy=0x098332e4 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN17CGMapIZAttribute1D1Ev=0x080c0a0c _ZN11CGMapCameraD1Ev=0x0810f6c2 _ZN17CGMap2DAttribute1D1Ev=0x08d28d70 _ZN16CGMapNameHitListD1Ev=0x081117ac _ZN14CGMapRouteListD1Ev=0x08d28dcc _ZN16CGMapRouteStatesD1Ev=0x08111dd8 _ZN14CGDrawPoiStateD1Ev=0x08123058 _ZN18CGMap2DAttribute11D1Ev=0x08d2c070 */
#include "mapviewerProxies.h"

CGMapCompassProxy::~CGMapCompassProxy()
{
    disconnect();
}

CGMapJVProxy::~CGMapJVProxy()
{
    disconnect();
}

CGMapRGSProxy::~CGMapRGSProxy()
{
    disconnect();
}

CGMapIZProxy::~CGMapIZProxy()
{
    disconnect();
}

CGMap2DProxy::~CGMap2DProxy()
{
    disconnect();
}
