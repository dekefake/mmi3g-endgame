/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN7CHBListI13CGMapManeuverEaSERKS1_=0x08125720 _ZN7CHBListI13CGMapManeuverEixEi=0x08125568 _ZN7CHBListI13CGMapManeuverE5clearEv=0x0812588c _ZN12CGISZoomCtrl12findManeuverERKhiP13CGMapManeuver=0x08125ec8 _ZN12CGISZoomCtrl13applySettingsEi=0x08125e58 _ZN12CGISZoomCtrl19requestShowManeuverERK17CGMapManeuverInfo=0x08125aa0 _ZN12CGISZoomCtrl10setEnabledEi=0x08125a5c _ZN12CGISZoomCtrl12processEventERK12CHBEventBase=0x0812615c _ZThn120_N12CGISZoomCtrl12processEventERK12CHBEventBase=0x08126150 */
#include "CGISZoomCtrl.h"
#include "CHBTrace.h"

template <> void CHBList<CGMapManeuver>::clear();

extern const CHBTraceInfo traceCGISZoomCtrlRequestShowManeuver __asm__("d_09a6cdd4");

void CGISZoomCtrl::setEnabled(int isEnabled)
{
    if (isEnabled == 1) {
        m_proxy->setEnabled(1, -1);
        m_isEnabled = isEnabled;
    } else {
        m_proxy->setEnabled(0, -1);
        m_isEnabled = isEnabled;
    }
}

void CGISZoomCtrl::requestShowManeuver(const CGMapManeuverInfo &maneuver)
{
    CHBTrace trace(&traceCGISZoomCtrlRequestShowManeuver);
    m_proxy->showManeuver(this, maneuver.number(), m_scale);
}

void CGISZoomCtrl::applySettings(int isDeferred)
{
    if (isDeferred == 0) {
        CGISZoomZoom::setZoomState(0);
        setViewport(m_viewport);
        setEnabled(m_isEnabled);
        setScale(m_scale);
        CGISZoomZoom::setZoomState(m_zoomState);
    }
}

int CGISZoomCtrl::findManeuver(const unsigned char &id, int state, CGMapManeuver *result)
{
    int isFound = 0;
    CGMapManeuver maneuver;
    if (id == 0)
        return 0;
    for (int i = 0; i < m_maneuvers.count(); i++) {
        maneuver = m_maneuvers[i];
        if (id == (unsigned char)maneuver.m_id || id == (unsigned char)maneuver.m_alternativeId) {
            if (state == maneuver.m_state) {
                if (result)
                    *result = maneuver;
                isFound = 1;
            }
            break;
        }
    }
    return isFound;
}

void CGISZoomCtrl::processEvent(const CHBEventBase &event)
{
    switch (event.m_id) {
    case 0x80000003:
        m_zoomState = m_proxy->zoomState();
        notifyWindow(1);
        break;
    case 0xc0000001:
        m_currentScale = m_proxy->scale();
        notify(0);
        break;
    case 0x80000000:
        m_isVisible = 1;
        notifyWindow(2);
        break;
    case 0xc0000002: {
        int state = m_proxy->m_maneuverState;
        m_maneuvers = m_proxy->m_maneuvers;
        if (state != 2)
            m_maneuvers.clear();
        notify(1);
        break;
    }
    }
}
