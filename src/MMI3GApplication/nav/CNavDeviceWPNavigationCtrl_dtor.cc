/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV26CNavDeviceWPNavigationCtrl=0x0940d5b0 _ZN26CNavDeviceWPNavigationCtrlD1Ev=0x081c7560 _ZN26CNavDeviceWPNavigationCtrlD0Ev=0x081c7484 _ZN9CHBObjectD2Ev=0x080753b4 _ZN23CMostNotificationClientD2Ev=0x08c55ed0 _ZN16CMostEventClientD2Ev=0x08182f1c _ZdlPv=0x0807e414 _ZN25CSNCNavWPNavigationClientD2Ev=0x081e0080 _ZN24CNavExDeviceWPNavigationD1Ev=0x08e205e4 _ZThn144_N26CNavDeviceWPNavigationCtrlD1Ev=0x081c7538 _ZThn128_N26CNavDeviceWPNavigationCtrlD1Ev=0x081c7548 _ZThn20_N26CNavDeviceWPNavigationCtrlD1Ev=0x081c7554 _ZThn144_N26CNavDeviceWPNavigationCtrlD0Ev=0x081c745c _ZThn128_N26CNavDeviceWPNavigationCtrlD0Ev=0x081c746c _ZThn20_N26CNavDeviceWPNavigationCtrlD0Ev=0x081c7478 */
#include "CNavDeviceWPNavigationCtrl.h"

CNavDeviceWPNavigationCtrl::~CNavDeviceWPNavigationCtrl()
{
    CNavDeviceWPNavigationCtrl *self = this;
    onDisconnected();
    m_fblock->unregisterClient(self);
    m_proxy->unregister(this);
    m_proxy->release();
}
