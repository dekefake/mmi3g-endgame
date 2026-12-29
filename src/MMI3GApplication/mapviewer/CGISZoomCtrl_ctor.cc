/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI13CGMapManeuverEC1Ev=0x080c09d4 _ZN13CGISZoomScaleC2EP13CGISZoomProxy=0x08125a18 _ZN16CGISZoomViewportC2EP13CGISZoomProxy=0x08125fb4 _ZN14CGISZoomClientC2Ev=0x08d27668 _ZN12CGISZoomZoomC2EP13CGISZoomProxyP14CGISZoomClient=0x08125dac _ZN14CGISZoomWindowC2EP13CGISZoomProxy=0x08125cf8 _ZN12CGISZoomCtrlC1EP13CGISZoomProxyhRK16CGISZoomSettings=0x08126004 _ZTV12CGISZoomCtrl=0x093ebeb4 _ZN13CGMapViewCtrlC2Eih=0x0811e550 */
#include "CGISZoomCtrl.h"

CGISZoomCtrl::CGISZoomCtrl(CGISZoomProxy *proxy, unsigned char role, const CGISZoomSettings &settings)
    : CGMapViewCtrl(2, role), CGISZoomWindow(proxy), CGISZoomViewport(proxy), CGISZoomZoom(proxy, self()), CGISZoomScale(proxy), m_proxy(proxy), m_currentScale(0)
{
    m_proxy->registerListener(0xc0000000, this);
    m_proxy->registerListener(0xc0000001, this);
    m_proxy->registerListener(0xc0000002, this);
    m_proxy->requestState();
    m_scale = settings.m_scale;
    m_viewport = settings.m_viewport;
    m_isShown = 1;
    notifyWindow(0);
}
