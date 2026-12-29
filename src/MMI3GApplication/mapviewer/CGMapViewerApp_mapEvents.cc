/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN16CGMapGeoPositionC1ERK13CGMapPosition=0x08d6654c _ZN18CGMapPickedObjectsD1Ev=0x08111804 _ZN16CGMapCameraStateD1Ev=0x08111e34 _ZN15CNavGeoPositionD1Ev=0x0834043a _ZN15CNavGeoPositionC1ERK13CGMapPosition=0x08d666ec _ZN15CNavGeoPositionC1Ev=0x08340410 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CGMapViewerApp.h"

extern const char s_cGMapViewerAppHandleEventMapInterfaceEMAPSCALE[] __asm__("s_093e9fc0");
extern const char s_cGMapViewerAppHandleEventMapInterfaceEMAPROTATIONSetNewViewPort[] __asm__("s_093e9ffc");
extern const char s_cGMapViewerAppHandleEventMapInterfaceEMAPORIENTATION[] __asm__("s_093ea050");
extern const char s_cGMapViewerAppHandleEventMapInterfaceEMAPPOSITIONWGS84[] __asm__("s_093ea090");
extern const char s_cGMapViewerAppHandleEventMapInterfaceEMAPVIEWPORTCONFIRMED[] __asm__("s_093ea0dc");
extern const char s_cGMapViewerAppHandleEventMapInterfaceEMAPVIEWPORT[] __asm__("s_093ea120");
extern const char s_cGMapViewerAppHandleEventMapInterfaceEMAPCARPOSITIONPercent[] __asm__("s_093ea158");
extern const char s_cGMapViewerAppHandleEventMapInterfaceEMapCENTERPOSITION[] __asm__("s_093ea1a4");
extern const char s_cGMapViewerAppHandleEventMapInterfaceEMAPAVAILABLEROUTESRoutesAvailable[] __asm__("s_093ea1e8");
extern const CHBTraceInfo traceCGMapViewerAppProcessEventMapInterface __asm__("d_09a6cd74");
void CGMapViewerApp::handleEventMapInterface(int, int, int id)
{
    CHBTrace trace(&traceCGMapViewerAppProcessEventMapInterface);
    CNavGeoPosition position;
    if (m_camera) {
        m_cameraState = m_camera->state();
        m_pickedObjects = m_camera->pickedObjects();
    }
    switch (id) {
    case 0: {
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppHandleEventMapInterfaceEMAPSCALE, m_cameraState.m_camera.m_scale);
        if (m_camera) {
            int index = m_camera->findScaleIndex(m_cameraState.m_camera.m_scale);
            setScaleIndex(index);
        }
        CNavGeoPosition center(m_cameraState.m_camera.m_center);
        setCenterPosition(center);
        break;
    }
    case 1: {
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppHandleEventMapInterfaceEMAPROTATIONSetNewViewPort, m_cameraState.m_camera.m_rotation);
        CNavGeoPosition center(m_cameraState.m_camera.m_center);
        setCenterPosition(center);
        break;
    }
    case 2:
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppHandleEventMapInterfaceEMAPORIENTATION, m_cameraState.m_zoomState);
        setZoomState(m_cameraState.m_zoomState);
        break;
    case 3:
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppHandleEventMapInterfaceEMAPORIENTATION, m_cameraState.m_zoomState);
        setScaleFixed(m_cameraState.m_isScaleFixed);
        break;
    case 4: {
        position = CGMapGeoPosition(m_cameraState.m_camera.m_center).toNavPosition();
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppHandleEventMapInterfaceEMAPPOSITIONWGS84, position.longitude(), position.latitude());
        CNavGeoPosition center(m_cameraState.m_camera.m_center);
        setCenterPosition(center);
        break;
    }
    case 16:
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppHandleEventMapInterfaceEMAPVIEWPORTCONFIRMED);
    case 5: {
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppHandleEventMapInterfaceEMAPVIEWPORT);
        if (m_camera) {
            int index = m_camera->findScaleIndex(m_cameraState.m_camera.m_scale);
            setScaleIndex(index);
        }
        CNavGeoPosition center(m_cameraState.m_camera.m_center);
        setCenterPosition(center);
        break;
    }
    case 10:
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppHandleEventMapInterfaceEMAPCARPOSITIONPercent, m_cameraState.m_settings.m_hotPoint.x(), m_cameraState.m_settings.m_hotPoint.y());
        setHotPoint(m_cameraState.m_settings.m_hotPoint);
        break;
    case 11:
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppHandleEventMapInterfaceEMapCENTERPOSITION, m_cameraState.m_settings.center().toString().c_str());
        setCenterPoint(m_cameraState.m_settings.center());
        break;
    case 15:
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppHandleEventMapInterfaceEMAPAVAILABLEROUTESRoutesAvailable, m_cameraState.routes().count());
        m_position->setAvailableRoutes(m_cameraState.routes());
        updateRoutes(0);
        setAvailableRoutes(m_cameraState.routes());
        break;
    }
}
