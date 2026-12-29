/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN12CMapTypeZoomD1Ev=0x081135f0 _ZN12CMapTypeZoomC1ERKiS1_=0x08121294 _ZN12CMapTypeZoomC1Ev=0x08121244 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 __fpscr_values=0x09a61230 */
#include "CGZoomCtrl.h"

extern const char s_searchRoadTypePositionUnconfiguredTypeOfRoadRequested[] __asm__("s_093eba84");
extern const char s_cGAutoZoomCtrlUpdateZoomLevelRoadTypeTo[] __asm__("s_093ebac8");
extern const CHBTraceInfo traceCGAutoZoomCtrlProcessEvent __asm__("d_09a6cdc8");

CMapTypeZoom CGAutoZoomCtrl::searchRoadTypePosition(CMapTypeZoomList *zooms, int roadType)
{
    CHBTrace trace(&traceCGAutoZoomCtrlProcessEvent);
    CMapTypeZoom zoom;
    int isFound = 0;
    if (zooms) {
        for (unsigned char i = 0; i < zooms->count(); i++) {
            zoom = (*zooms)[i];
            if (roadType == zoom.m_mapType) {
                isFound = 1;
                break;
            }
        }
    }
    if (!isFound) {
        zoom = CMapTypeZoom(0, -1);
        if (trace.isEnabled(32))
            traceNotice(&trace, s_searchRoadTypePositionUnconfiguredTypeOfRoadRequested, roadType);
    }
    return zoom;
}

int CGAutoZoomCtrl::processEvent(float scale)
{
    CHBTrace trace(&traceCGAutoZoomCtrlProcessEvent);
    int isHandled = 0;
    if (m_position && m_isEnabled == 1) {
        int roadType = m_position->roadType();
        CMapTypeZoom zoom;
        CMapTypeZoomList *zooms = m_position->dayMode() == 1 ? &m_dayZooms : &m_nightZooms;
        zoom = searchRoadTypePosition(zooms, roadType);
        if (zoom.m_zoom != -1) {
            if (scale != (*m_scales)[zoom.m_zoom]) {
                m_current = zoom;
                if (trace.isEnabled(64))
                    trace.debug(s_cGAutoZoomCtrlUpdateZoomLevelRoadTypeTo, m_current.m_mapType, m_current.m_zoom);
                notify(0);
            }
            isHandled = 1;
        }
    }
    return isHandled;
}

int CGAutoZoomCtrl::setEnabled(int isEnabled)
{
    if (isEnabled == 1 && (m_dayZooms.count() > 0 || m_nightZooms.count() > 0)) {
        m_isEnabled = isEnabled;
        processEvent(0.0f);
    } else {
        m_isEnabled = 0;
    }
    return m_isEnabled;
}
