/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI20CGMapRouteVisibilityE6appendERKS0_=0x081191b8 _ZN7CHBListI20CGMapRouteVisibilityED1Ev=0x08111b44 _ZN7CHBListI20CGMapRouteVisibilityEC1Ev=0x08110bac _ZN17CGMapManeuverInfoD1Ev=0x0833fb48 _ZN20CGMapRouteVisibilityC1Eiii=0x08d669fe _ZN13CGNavDistanceD1Ev=0x0834557e _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CGMapViewerApp.h"

extern const char s_nextManeuver[] __asm__("s_093eaac8");
extern const char s_barGraph[] __asm__("s_093eab14");
extern const CHBTraceInfo traceCGMapViewerAppDbgMsg __asm__("d_09a6cbf4");

void CGMapViewerApp::handleDCNavEvents(int id)
{
    CHBTrace trace(&traceCGMapViewerAppDbgMsg);
    CHBList<CGMapRouteVisibility> routes;
    if (!m_camera || !m_mapCtrl || !m_position)
        return;
    int state = m_position->guidanceState();
    switch (id) {
    case 7:
        if (state == 1 && m_guidanceState == 0) {
            if (m_settings.m_isRouteInfoAvailable == 0) {
                routes.append(CGMapRouteVisibility(1, 1, 1));
                routes.append(CGMapRouteVisibility(3, 1, 1));
                routes.append(CGMapRouteVisibility(2, 1, 1));
                requestRoutes(routes, 0, 0);
            }
            m_isRoutePending = state;
        } else {
            int isGuided = m_guidanceState == 1;
            int isStopped = state == 0;
            if (isGuided & isStopped) {
                if (m_settings.m_isRouteInfoAvailable == 0) {
                    routes.append(CGMapRouteVisibility(1, 0, 0));
                    routes.append(CGMapRouteVisibility(3, 0, 0));
                    routes.append(CGMapRouteVisibility(2, 0, 0));
                    requestRoutes(routes, 0, 0);
                }
                setZoomListMode(1);
                m_routeTimer.stop();
                setRecommendedScale(0.0f);
            }
        }
        m_guidanceState = state;
        break;
    case 3: {
        int isShown = isManeuverShown(m_position->maneuver());
        if (trace.isEnabled(64))
            trace.debug(s_nextManeuver, m_position->maneuver().toString().c_str());
        int isPending = m_isRoutePending == 1;
        int isNext = isShown == 1;
        if (isPending & isNext) {
            m_routeTimer.stop();
            m_routeTimer.start(1000, 1);
        } else if (isShown == 1) {
            if (m_settings.m_updateInterval == 0) {
                updateManeuverViews(0);
            } else {
                m_updateTimer.stop();
                m_updateTimer.start(m_settings.m_updateInterval, 1);
            }
        }
        break;
    }
    case 4:
        if (m_guidanceState == 1) {
            int value = m_position->distanceToManeuver().m_display[0];
            if (m_distanceState != value) {
                if (trace.isEnabled(64))
                    trace.debug(s_barGraph, value);
                m_distanceState = value;
            }
            if (value == 1) {
                int isChanged = (m_maneuver == m_position->maneuver()) ^ 1;
                if (isChanged)
                    updateManeuverViews(0);
            }
            if (value == 0) {
                int isChanged = (m_maneuver == m_position->maneuver()) ^ 1;
                if (isChanged) {
                    if (m_settings.m_updateInterval == 0)
                        updateManeuverViews(1);
                    if (m_settings.m_updateInterval != 0 && !m_updateTimer.isRunning()) {
                        m_updateTimer.stop();
                        m_updateTimer.start(m_settings.m_updateInterval, 1);
                    }
                }
            }
            updateRecommendedScale(0xc0000003);
        }
        break;
    case 5:
        updateRecommendedScale(0xc0000026);
        break;
    case 8:
        updateRoutes(1);
        handleRouteUpdate();
        break;
    }
}
