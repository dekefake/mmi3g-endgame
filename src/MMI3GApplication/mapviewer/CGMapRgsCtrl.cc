/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN17CGMapRgsHighlightC2EP13CGMapRgsProxy=0x08122050 _ZN14CGMapRgsClientC2Ev=0x08d26394 _ZN12CGMapRgsZoomC2EP13CGMapRgsProxyP14CGMapRgsClient=0x08122320 _ZN14CGMapRgsWindowC2EP13CGMapRgsProxy=0x081222b4 _ZN12CGMapRgsCtrl12processEventERK12CHBEventBase=0x0812209c _ZN12CGMapRgsCtrlC1EP13CGMapRgsProxyhRK19CGMapWindowSettings=0x08122340 _ZTV12CGMapRgsCtrl=0x093ebbf0 _ZN13CGMapViewCtrlC2Eih=0x0811e550 _ZThn72_N12CGMapRgsCtrl12processEventERK12CHBEventBase=0x08122090 */
#include "CGMapRgsCtrl.h"

CGMapRgsCtrl::CGMapRgsCtrl(CGMapRgsProxy *proxy, unsigned char role, const CGMapWindowSettings &settings)
    : CGMapViewCtrl(1, role), CGMapRgsWindow(proxy), CGMapRgsZoom(proxy, self()), CGMapRgsHighlight(proxy), m_proxy(proxy)
{
    CGMapRgsWindow::setCtrl(this);
    m_window = settings;
    m_proxy->registerListener(0xc0000000, this);
    m_proxy->registerListener(0xc0000001, this);
    m_proxy->requestState();
}

void CGMapRgsCtrl::processEvent(const CHBEventBase &event)
{
    switch (event.m_id) {
    case 0x80000000:
        m_window.m_isShown = m_isShown;
        notifyWindow(1);
        break;
    case 0xc0000000:
        m_window.m_isEnabled = m_proxy->isEnabled();
        notifyWindow(0);
        break;
    case 0xc0000001:
        m_highlight = m_proxy->highlight();
        notify(0);
        break;
    }
}
