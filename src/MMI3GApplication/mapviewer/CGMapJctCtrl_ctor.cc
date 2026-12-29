/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI13CGMapManeuverEC1Ev=0x080c09d4 _ZN14CGMapJctClientC2Ev=0x08d24f08 _ZN12CGMapJctZoomC2EP13CGMapJctProxyP14CGMapJctClient=0x08125334 _ZN14CGMapJctWindowC2EP13CGMapJctProxy=0x081252c8 _ZN12CGMapJctCtrlC1EP13CGMapJctProxyhRK16CGMapWindowState=0x08125354 _ZTV12CGMapJctCtrl=0x093ebe1c _ZN13CGMapViewCtrlC2Eih=0x0811e550 */
#include "CGMapJctCtrl.h"

CGMapJctCtrl::CGMapJctCtrl(CGMapJctProxy *proxy, unsigned char role, const CGMapWindowState &window)
    : CGMapViewCtrl(3, role), CGMapJctWindow(proxy), CGMapJctZoom(proxy, self()), m_proxy(proxy)
{
    CGMapJctWindow::setCtrl(this);
    m_window = window;
    m_proxy->registerListener(0xc0000000, this);
    m_proxy->registerListener(0xc0000002, this);
}
