/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI15CGMapObjectInfoE6appendERKS0_=0x0811db6c _ZN7CHBListI15CGMapObjectInfoED1Ev=0x08112394 _ZN7CHBListI15CGMapObjectInfoEC1Ev=0x08112374 _ZN15CGMapObjectInfoC1ERK19CNavLocationDetails=0x08d677ec _ZN19CNavLocationDetailsD1Ev=0x08112304 _ZN19CNavLocationDetailsC1Ev=0x08345418 _ZN18CGMapPickedObjectsC1Ev=0x08d67d90 _ZN16CGMapGeoPositionC1ERK13CGMapPosition=0x08d6654c _ZN17CGMapManeuverInfoD1Ev=0x0833fb48 _ZN15CGMapObjectInfoD1Ev=0x0811233c _ZN15CGMapObjectInfoC1Ev=0x08d67868 _ZN7CHBListIP22CGMapViewConfigurationEixEi=0x0805f3e4 _ZN18CGMapPickedObjectsD1Ev=0x08111804 _ZN12CNavLocationD1Ev=0x080ff20c _ZN12CNavLocationC1Ev=0x08343ed8 _ZN15CNavGeoPositionD1Ev=0x0834043a _ZN13CGNavDistanceD1Ev=0x0834557e _ZN11CGMap2DCtrl16showObjectStatesERK7CHBListI15CGMapObjectFlagE=0x081245a0 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CGISZoomCtrl13applySettingsEi=0x08125e58 _ZN11CGMap2DCtrl13applySettingsEi=0x0812367c _ZThn4292_N14CGMapViewerApp17processTimerEventERK13CHBTimerEvent=0x0811d840 */
#include "CGMapViewerApp.h"

extern const CHBTraceInfo tiTimer __asm__("d_09a6cbf4");
extern const char sTimerExpired[] __asm__("s_093eabf0");

void CGMapViewerApp::configureViews()
{
    if (m_views) {
        for (int i = 0; i < m_views->count(); i++) {
            CGMap2DSettings *settings = (CGMap2DSettings *)(*m_views)[i]->m_settings;
            switch ((*m_views)[i]->m_type) {
            case 0:
                if (settings->m_isActive == 1 || m_activeView == i)
                    ((CGMap2DCtrl *)(*m_views)[i]->m_ctrl)->applySettings(m_settings.m_isMapConfigured);
                if (m_settings.m_isMapConfigured == 0)
                    ((CGMap2DCtrl *)(*m_views)[i]->m_ctrl)->showObjectStates(m_objectFlags);
                break;
            case 1:
                ((CGMapRgsCtrl *)(*m_views)[i]->m_ctrl)->applySettings(m_settings.m_isMapConfigured);
                break;
            case 2:
                ((CGISZoomCtrl *)(*m_views)[i]->m_ctrl)->applySettings(m_settings.m_isMapConfigured);
                break;
            case 3:
                ((CGMapJctCtrl *)(*m_views)[i]->m_ctrl)->applySettings(m_settings.m_isMapConfigured);
                break;
            case 4:
                ((CGMapCompassCtrl *)(*m_views)[i]->m_ctrl)->applySettings(m_settings.m_isMapConfigured);
                break;
            case 5:
                ((CGMapScaleSource *)(*m_views)[i]->m_ctrl)->setListener(m_settings.m_isMapConfigured);
                break;
            }
            handleEventViewInterface((unsigned char)i, 7, 3);
        }
    }
}

int CGMapViewerApp::announceSelection(CHBMemoryStream &)
{
    CHBList<CGMapObjectInfo> objects;
    if (m_camera) {
        CGMapObjectInfo object;
        CNavLocation location;
        CGMapGeoPosition position = m_camera->pickedObjects().m_position;
        location.setPosition(124, position.toNavPosition());
        object.m_details.setLocation(location);
        object.m_type = 8;
        objects.append(object);
    }
    announceObjects(objects);
    return 1;
}

int CGMapViewerApp::announceDestination(CHBMemoryStream &)
{
    CHBList<CGMapObjectInfo> objects;
    CGMapObjectInfo object;
    CGMapPickedObjects picked;
    if (m_camera) {
        object.m_type = 3;
        picked = m_camera->pickedObjects();
        if (picked.m_isSelected == 1) {
            CNavLocationDetails details;
            CNavLocation location;
            location.setPosition(124, picked.position().toNavPosition());
            details.setDetails(location);
            details.setLocation(location);
            details.setDescription(location);
            objects.append(CGMapObjectInfo(details));
        }
    }
    announceObjects(objects);
    return 1;
}

void CGMapViewerApp::processTimerEvent(const CHBTimerEvent &event)
{
    CHBTrace trace(&tiTimer);
    if (timerOwns(event.m_timerId, &m_timer)) {
        if (trace.isEnabled(64))
            trace.debug(sTimerExpired);
        m_commands.processEvent(2, 0, 0xff001234);
    }
    if (timerOwns(event.m_timerId, &m_routeTimer)) {
        bool isShown = m_position->distanceToManeuver().m_display[0] == 1 && isManeuverShown(m_position->maneuver()) == 1;
        if (isShown)
            updateManeuverViews(0);
        else
            updateManeuverViews(1);
        m_isRoutePending = 0;
    }
    if (timerOwns(event.m_timerId, &m_updateTimer))
        updateManeuverViews(1);
}
