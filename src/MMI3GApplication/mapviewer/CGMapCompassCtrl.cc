/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN18CGMapCompassClientC2Ev=0x08d233a0 _ZN16CGMapCompassZoomC2EP17CGMapCompassProxy=0x08121dd8 _ZN18CGMapCompassWindowC2EP17CGMapCompassProxy=0x08121d6c _ZN16CGMapCompassCtrlC1EP17CGMapCompassProxyhPv=0x08121df4 _ZTV16CGMapCompassCtrl=0x093ebb58 _ZN13CGMapViewCtrlC2Eih=0x0811e550 */
#include "CGMapCompassCtrl.h"

CGMapCompassCtrl::CGMapCompassCtrl(CGMapCompassProxy *proxy, unsigned char role, void *)
    : CGMapViewCtrl(4, role), CGMapCompassWindow(proxy), CGMapCompassZoom(proxy), m_proxy(proxy)
{
    CGMapCompassWindow::setCtrl(this);
    m_window.m_isEnabled = 1;
    notifyWindow(0);
}
