/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN23CSGTmcWindowClientProxyD1Ev=0x080ebc3c _ZN23CSGTmcWindowClientProxyD0Ev=0x080ebbf8 _ZTV23CSGTmcWindowClientProxy=0x093e64e8 _ZN21CSGTmcDataClientProxyD1Ev=0x080f0194 _ZN21CSGTmcDataClientProxyD0Ev=0x080f0150 _ZTV21CSGTmcDataClientProxy=0x093e68f4 _ZN18CSGTmcCmdCtrlProxyD1Ev=0x080f2df4 _ZN18CSGTmcCmdCtrlProxyD0Ev=0x080f2d94 _ZTV18CSGTmcCmdCtrlProxy=0x093e6bc8 _ZN17CSGTmcWndCmdProxyD1Ev=0x08d5f380 _ZN17CSGTmcWndCmdProxyD0Ev=0x08d5f30c _ZTV17CSGTmcWndCmdProxy=0x0983bbb0 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN19CTmcMessageRequestsD1Ev=0x080d3768 _ZN15CTmcCountryNameD1Ev=0x080f16a4 _ZN21CTmcLocationTableListD1Ev=0x080e40d4 _ZN14CTmcFilterListD1Ev=0x080d5120 _ZN9CHBStringD1Ev=0x08077774 _ZN13CTmcEventListD1Ev=0x080dd230 */
#include "tmcProxies.h"

CSGTmcWindowClientProxy::~CSGTmcWindowClientProxy()
{
    disconnect();
}

CSGTmcDataClientProxy::~CSGTmcDataClientProxy()
{
    disconnect();
}

CSGTmcCmdCtrlProxy::~CSGTmcCmdCtrlProxy()
{
    disconnect();
}

CSGTmcWndCmdProxy::~CSGTmcWndCmdProxy()
{
    disconnect();
}
