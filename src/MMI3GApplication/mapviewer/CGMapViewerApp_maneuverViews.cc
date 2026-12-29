/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN18CGMapManeuverViewsD1Ev=0x08111a3c _ZN18CGMapManeuverViewsC1Ev=0x08d67cc4 _ZN7CHBListI17CGMapManeuverViewE6appendERKS0_=0x0811cda0 _ZN17CGMapManeuverViewD1Ev=0x08110c76 _ZN17CGMapManeuverViewC1ERKiS1_=0x08110c60 _ZN17CGMapManeuverInfoD1Ev=0x0833fb48 _ZN7CHBListIP22CGMapViewConfigurationEixEi=0x0805f3e4 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CGMapJctCtrl12findManeuverERKhiP13CGMapManeuver=0x081255a0 _ZN12CGISZoomCtrl12findManeuverERKhiP13CGMapManeuver=0x08125ec8 */
#include "CGMapViewerApp.h"

extern const char s_cGMapViewerAppUpdateAvailableManoeuvreViewsCheckManoeuvreID[] __asm__("s_093ea9c4");
extern const char s_addEMANOEUVERMAP[] __asm__("s_093eaa0c");
extern const char s_addEMANOEUVERRGS[] __asm__("s_093eaa24");
extern const char s_addEMANOEUVERINTERSECTION[] __asm__("s_093eaa3c");
extern const char s_izStillUnknownInitRetrigger[] __asm__("s_093eaa5c");
extern const char s_addEMANOEUVERJUNCTION[] __asm__("s_093eaa84");
extern const char s_jvStillUnknownInitRetrigger[] __asm__("s_093eaaa0");
extern const CHBTraceInfo traceCGMapViewerAppProcessEventAvailManoeuvre __asm__("d_09a6cd50");
void CGMapViewerApp::updateManeuverViews(int isHidden)
{
    CHBTrace trace(&traceCGMapViewerAppProcessEventAvailManoeuvre);
    unsigned char id = 0;
    CGMapManeuverViews views;
    if (m_updateTimer.isRunning() == 1)
        m_updateTimer.stop();
    int hasPosition = m_position != 0;
    int isShown = isHidden == 0;
    if (hasPosition & isShown) {
        views.m_maneuver = m_position->maneuver();
        id = m_position->maneuver().number();
    }
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppUpdateAvailableManoeuvreViewsCheckManoeuvreID, id);
    m_isUpdatePending = 0;
    for (int i = 0; i < m_views->count(); i++) {
        const CGMapViewConfiguration *view = (*m_views)[i];
        switch (view->m_type) {
        case 0:
            if (trace.isEnabled(64))
                trace.debug(s_addEMANOEUVERMAP);
            views.m_views.append(CGMapManeuverView(0, i));
            break;
        case 1:
            if (trace.isEnabled(64))
                trace.debug(s_addEMANOEUVERRGS);
            views.m_views.append(CGMapManeuverView(1, i));
            break;
        case 2: {
            CGISZoomCtrl *ctrl = (CGISZoomCtrl *)view->m_ctrl;
            if (ctrl) {
                CGMapManeuver maneuver;
                if (ctrl->findManeuver(id, 0, &maneuver) == 1) {
                    if (trace.isEnabled(64))
                        trace.debug(s_addEMANOEUVERINTERSECTION);
                    views.m_views.append(CGMapManeuverView(2, i));
                    views.m_intersectionId = maneuver.m_alternativeId;
                    views.m_intersectionType = maneuver.m_type;
                    views.m_intersectionDistance = maneuver.m_distance;
                    views.m_intersectionLongitude = maneuver.m_longitude;
                } else if (ctrl->findManeuver(id, 2, 0) == 1) {
                    m_isUpdatePending = 1;
                    if (trace.isEnabled(64))
                        trace.debug(s_izStillUnknownInitRetrigger);
                }
            }
            break;
        }
        case 3: {
            CGMapJctCtrl *ctrl = (CGMapJctCtrl *)view->m_ctrl;
            if (ctrl) {
                CGMapManeuver maneuver;
                if (ctrl->findManeuver(id, 0, &maneuver) == 1) {
                    if (trace.isEnabled(64))
                        trace.debug(s_addEMANOEUVERJUNCTION);
                    views.m_views.append(CGMapManeuverView(3, i));
                    views.m_isJunctionValid = maneuver.m_isValid;
                    views.m_isJunctionVisible = maneuver.m_isVisible;
                    views.m_junctionLatitude = maneuver.m_latitude;
                    views.m_junctionAngle = maneuver.m_angle;
                    views.m_isJunctionEnabled = maneuver.m_isEnabled;
                } else if (ctrl->findManeuver(id, 2, 0) == 1) {
                    if (trace.isEnabled(64))
                        trace.debug(s_jvStillUnknownInitRetrigger);
                    m_isUpdatePending = 1;
                }
            }
            break;
        }
        }
    }
    if (m_isUpdatePending == 0) {
        views.m_id = id;
        m_maneuver = m_position->maneuver();
        setManeuverViews(views);
    }
}
