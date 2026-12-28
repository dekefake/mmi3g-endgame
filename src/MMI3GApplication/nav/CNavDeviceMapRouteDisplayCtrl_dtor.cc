/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV29CNavDeviceMapRouteDisplayCtrl=0x0940da04 _ZN29CNavDeviceMapRouteDisplayCtrlD1Ev=0x081c7f38 _ZN29CNavDeviceMapRouteDisplayCtrlD0Ev=0x081c7e64 _ZN9CHBObjectD2Ev=0x080753b4 _ZN23CMostNotificationClientD2Ev=0x08c55ed0 _ZN16CMostEventClientD2Ev=0x08182f1c _ZN28CSNCNavMapRouteDisplayClientD2Ev=0x081dae04 _ZN27CNavExDeviceMapRouteDisplayD1Ev=0x08e249b0 _ZdlPv=0x0807e414 _ZThn144_N29CNavDeviceMapRouteDisplayCtrlD1Ev=0x081c7f10 _ZThn128_N29CNavDeviceMapRouteDisplayCtrlD1Ev=0x081c7f20 _ZThn20_N29CNavDeviceMapRouteDisplayCtrlD1Ev=0x081c7f2c _ZThn144_N29CNavDeviceMapRouteDisplayCtrlD0Ev=0x081c7e3c _ZThn128_N29CNavDeviceMapRouteDisplayCtrlD0Ev=0x081c7e4c _ZThn20_N29CNavDeviceMapRouteDisplayCtrlD0Ev=0x081c7e58 */
#include "CNavDeviceMapRouteDisplayCtrl.h"

CNavDeviceMapRouteDisplayCtrl::~CNavDeviceMapRouteDisplayCtrl()
{
    CNavDeviceMapRouteDisplayCtrl *self = this;
    m_fblock->unregisterClient(self);
    m_proxy->unregister(this);
    m_proxy->release();
}
