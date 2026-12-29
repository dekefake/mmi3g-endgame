/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI15CGMapRouteStyleEixEi=0x08112098 _ZN7CHBListIP22CGMapViewConfigurationEixEi=0x0805f3e4 _ZN15CGMapWindowInfoD1Ev=0x0810f6b4 _ZN15CGMapWindowInfoC1Ev=0x08d6777c _ZN16CGMapCameraStateD1Ev=0x08111e34 _ZN16CGMapCameraStateC1Ev=0x08d67dec _ZN15CNavGeoPositionD1Ev=0x0834043a _ZN15CNavGeoPositionC1ERK13CGMapPosition=0x08d666ec _ZN16CGMapGeoPositionC1ERK12CNavPosition=0x08d66588 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CGISZoomCtrl10setEnabledEi=0x08125a5c _ZN11CGMap2DCtrl13applySettingsEi=0x0812367c _ZN11CGMap2DCtrl6scrollEiRK13CGMapPositionRKt=0x08122cdc _ZN11CGMap2DCtrl10setEnabledEi=0x081227dc _ZN11CGMap2DCtrl10showLayersEi=0x08122798 _ZN7CHBListIfEixEi=0x081139e0 _ZN7CHBListIfEaSERKS0_=0x081152c8 */
#include "CGMapViewerApp.h"

extern const char s_cGMapViewerAppRequestMapStartScrollToPositionStartScrollingToPosition[] __asm__("s_093e950c");
extern const char s_cGMapViewerAppRequestMapAutoZoomEnableSetStateOfAuto[] __asm__("s_093e9768");
extern const char s_cGMapViewerAppRequestMapManoeuverZoomEnableSetStateOfManoeuver[] __asm__("s_093e97b4");
extern const char s_cGMapViewerAppRequestMapSelectViewSwitchToView[] __asm__("s_093e9a78");
extern const char s_cGMapViewerAppRequestViewSetMetricSystem[] __asm__("s_093e9ab4");
extern const char s_cGMapViewerAppRequestViewSetNightView[] __asm__("s_093e9ae8");
extern const char s_cGMapViewerAppRequestViewSetDayView[] __asm__("s_093e9b14");
extern const char s_cGMapViewerAppRequestViewFreezeSetFreezeOfView[] __asm__("s_093e9b40");
extern const char s_cGMapViewerAppRequestRBConfigureRouteVisibilityRouteListSizeAIAZ[] __asm__("s_093ea2c4");
extern const char s_requestRBConfigureRouteVisibilityIGNORINGFLAGAUTOZOOMONLYMAPMODE[] __asm__("s_093ea31c");
extern const char s_cGMapViewerAppGetStyleDBIndexForStyle[] __asm__("s_093e9858");
extern const char s_cGMapViewerAppHandleAutoZoomCtrlEventsEAUTOZOOMINDEXIs[] __asm__("s_093e9b84");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapScrolling __asm__("d_09a6cc6c");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapAutoZoomEnable __asm__("d_09a6cc3c");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapManoeuverZoomEnable __asm__("d_09a6cc48");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapSelectView __asm__("d_09a6ccfc");
extern const CHBTraceInfo traceCGMapViewerAppRequestViewSetMetricSystem __asm__("d_09a6cd08");
extern const CHBTraceInfo traceCGMapViewerAppRequestViewSetNightView __asm__("d_09a6cd14");
extern const CHBTraceInfo traceCGMapViewerAppRequestViewSetDayView __asm__("d_09a6cd20");
extern const CHBTraceInfo traceCGMapViewerAppRequestViewFreeze __asm__("d_09a6cd2c");
extern const CHBTraceInfo traceCGMapViewerAppRequestRB __asm__("d_09a6cc0c");
extern const CHBTraceInfo traceCGMapViewerAppGetStyleDBIndex __asm__("d_09a6cc00");
extern const CHBTraceInfo traceCGMapViewerAppProcessEventAutoZoomEvent __asm__("d_09a6cd68");

void CGMapViewerApp::updateRecommendedScale(unsigned id)
{
    if (m_camera) {
        if (m_manoeuverZoomCtrl.processEvent(id, m_camera->state().m_camera.m_scale))
            return;
        if (m_autoZoomCtrl.processEvent(m_camera->state().m_camera.m_scale))
            return;
    }
    setZoomListMode(1);
    setRecommendedScale(0.0f);
}

void CGMapViewerApp::updateCameraState()
{
    if (m_camera) {
        m_cameraState = m_camera->state();
        int scaleIndex = m_camera->findScaleIndex(m_cameraState.m_camera.m_scale);
        setScaleIndex(scaleIndex);
        setZoomState(m_cameraState.m_zoomState);
        {
            CNavGeoPosition center(m_cameraState.m_camera.m_center);
            setCenterPosition(center);
        }
        setHotPoint(m_cameraState.m_settings.m_hotPoint);
        setLanguage(m_cameraState.m_language);
        setTilt(m_cameraState.m_tilt);
        setViewMode(m_cameraState.m_viewMode);
    }
}

void CGMapViewerApp::updateObserver()
{
    CGMapWindowInfo window;
    CGMapCameraState camera;
    if (m_observer) {
        for (unsigned char i = 0; i < m_views->count(); i++) {
            if ((*m_views)[i]->m_type == 0) {
                window = ((CGMap2DCtrl *)(*m_views)[i]->m_ctrl)->info();
                camera = ((CGMap2DCtrl *)(*m_views)[i]->m_ctrl)->state();
                int instance = (signed char)(*m_views)[i]->m_instance;
                m_observer->viewChanged(instance, window, camera);
            }
        }
        m_observer->objectFlagsChanged(m_objectFlags);
        m_observer->selectedViewChanged(m_settings.m_selectedView);
        m_observer->update();
    }
}

void CGMapViewerApp::requestScroll(const int &angle, const CNavGeoPosition &position)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapScrolling);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapStartScrollToPositionStartScrollingToPosition, position.longitude(), position.latitude());
    if (m_mapCtrl) {
        CGMapPosition target = CGMapGeoPosition(position).toPosition();
        m_mapCtrl->scroll(angle, target, 0);
    }
}

void CGMapViewerApp::requestAutoZoom(const int &isEnabled)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapAutoZoomEnable);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapAutoZoomEnableSetStateOfAuto, isEnabled);
    m_autoZoomCtrl.setEnabled(isEnabled);
    setAutoZoomState(isEnabled);
    if (isEnabled == 0)
        setRecommendedScale(0.0f);
    if (m_zoomListMode == 0 && isEnabled == 1)
        setZoomListMode(1);
    m_settings.m_isAutoZoomEnabled = isEnabled;
}

void CGMapViewerApp::requestManoeuverZoom(const int &isEnabled)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapManoeuverZoomEnable);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapManoeuverZoomEnableSetStateOfManoeuver, isEnabled);
    m_manoeuverZoomCtrl.setEnabled(isEnabled);
    setManoeuverZoomState(isEnabled);
    if (isEnabled == 0)
        setRecommendedScale(0.0f);
    if (m_zoomListMode == 0 && isEnabled == 1)
        setZoomListMode(1);
    m_settings.m_isManoeuverZoomEnabled = isEnabled;
}

void CGMapViewerApp::requestSelectView(const unsigned char &view)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapSelectView);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapSelectViewSwitchToView, view);
    if (view < m_views->count() && m_activeView != view && areViewsReady() == 1) {
        if (m_mapCtrl && m_activeViewType == 0) {
            m_mapCtrl->m_isConfigured = 0;
            m_mapCtrl = 0;
        }
        CGMapViewConfiguration *configuration = (*m_views)[view];
        m_activeViewType = configuration->m_type;
        if (m_activeViewType == 0) {
            m_activeView = view;
            m_mapCtrl = (CGMap2DCtrl *)configuration->m_ctrl;
            m_camera = m_mapCtrl;
            m_mapCtrl->applySettings(m_settings.m_isMapConfigured);
            setActiveView(m_activeView);
            updateCameraState();
            m_settings.m_selectedView = m_activeView;
        }
    }
}

void CGMapViewerApp::requestMetricSystem(const int &metricSystem)
{
    CHBTrace trace(&traceCGMapViewerAppRequestViewSetMetricSystem);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestViewSetMetricSystem, (unsigned char)metricSystem);
    for (unsigned char i = 0; i < m_views->count(); i++) {
        switch ((*m_views)[i]->m_type) {
        case 1:
            ((CGMapRgsCtrl *)(*m_views)[i]->m_ctrl)->setMetricSystem(metricSystem);
            break;
        case 3:
            ((CGMapJctCtrl *)(*m_views)[i]->m_ctrl)->setMetricSystem(metricSystem);
            break;
        }
    }
    setMetricSystem(metricSystem);
}

void CGMapViewerApp::requestNightView()
{
    CHBTrace trace(&traceCGMapViewerAppRequestViewSetNightView);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestViewSetNightView);
    for (unsigned char i = 0; i < m_views->count(); i++) {
        switch ((unsigned)(*m_views)[i]->m_type) {
        case 0:
            ((CGMap2DCtrl *)(*m_views)[i]->m_ctrl)->setEnabled(0);
            break;
        case 1:
            ((CGMapRgsCtrl *)(*m_views)[i]->m_ctrl)->setDayView(0);
            break;
        case 2:
            ((CGISZoomCtrl *)(*m_views)[i]->m_ctrl)->setEnabled(0);
            break;
        case 3:
            ((CGMapJctCtrl *)(*m_views)[i]->m_ctrl)->setDayView(0);
            break;
        case 4:
            ((CGMapCompassCtrl *)(*m_views)[i]->m_ctrl)->setDayView(0);
            break;
        }
    }
    setDayView(0);
}

void CGMapViewerApp::requestDayView()
{
    CHBTrace trace(&traceCGMapViewerAppRequestViewSetDayView);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestViewSetDayView);
    for (unsigned char i = 0; i < m_views->count(); i++) {
        switch ((unsigned)(*m_views)[i]->m_type) {
        case 0:
            ((CGMap2DCtrl *)(*m_views)[i]->m_ctrl)->setEnabled(1);
            break;
        case 2:
            ((CGISZoomCtrl *)(*m_views)[i]->m_ctrl)->setEnabled(1);
            break;
        case 1:
            ((CGMapRgsCtrl *)(*m_views)[i]->m_ctrl)->setDayView(1);
            break;
        case 3:
            ((CGMapJctCtrl *)(*m_views)[i]->m_ctrl)->setDayView(1);
            break;
        case 4:
            ((CGMapCompassCtrl *)(*m_views)[i]->m_ctrl)->setDayView(1);
            break;
        }
    }
    setDayView(1);
}

void CGMapViewerApp::requestFreeze(const unsigned char &view, const int &isFrozen)
{
    CHBTrace trace(&traceCGMapViewerAppRequestViewFreeze);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestViewFreezeSetFreezeOfView, view, isFrozen);
    if (m_views && areViewsReady() == 1 && view < m_views->count()) {
        if ((*m_views)[view]->m_type == 0)
            ((CGMap2DCtrl *)(*m_views)[view]->m_ctrl)->showLayers(isFrozen);
    }
}

void CGMapViewerApp::requestScales(const CHBList<float> &scales)
{
    m_scales = scales;
    for (int i = 0; i < m_views->count(); i++) {
        if ((*m_views)[i]->m_type == 0)
            ((CGMap2DCtrl *)(*m_views)[i]->m_ctrl)->setScales(m_scales);
    }
    setScaleTable(scales);
}

void CGMapViewerApp::requestRouteVisibility(const CHBList<CGMapRouteVisibility> &routes, const int &additionalInfo, const int &isAutoZoom)
{
    CHBTrace trace(&traceCGMapViewerAppRequestRB);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestRBConfigureRouteVisibilityRouteListSizeAIAZ, routes.count(), additionalInfo, isAutoZoom);
    if (isAutoZoom == 1 && trace.isEnabled(32))
        traceNotice(&trace, s_requestRBConfigureRouteVisibilityIGNORINGFLAGAUTOZOOMONLYMAPMODE);
    updateRouteVisibilityList(routes, additionalInfo);
    updateRoutes(0);
}

int CGMapViewerApp::styleIndex(int style, int isNight, int state)
{
    int type = 0;
    int index = -1;
    CHBTrace trace(&traceCGMapViewerAppGetStyleDBIndex);
    switch (state) {
    case 0:
        type = 2;
        break;
    case 1:
        type = 0;
        break;
    case 2:
        type = 4;
        break;
    default:
        type = 2;
        break;
    }
    type += style;
    for (int i = 0; i < m_routeStyles.count(); i++) {
        if (type == m_routeStyles[i].m_type) {
            if (isNight == 0)
                index = m_routeStyles[i].m_dayStyle;
            else
                index = m_routeStyles[i].m_nightStyle;
            break;
        }
    }
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppGetStyleDBIndexForStyle, type, style, index);
    return index;
}

void CGMapViewerApp::handleAutoZoomCtrlEvents(int id)
{
    CHBTrace trace(&traceCGMapViewerAppProcessEventAutoZoomEvent);
    switch (id) {
    case 0: {
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppHandleAutoZoomCtrlEventsEAUTOZOOMINDEXIs, m_scales[m_autoZoomCtrl.m_current.m_zoom]);
        setZoomListMode(2);
        float scale = m_scales[m_autoZoomCtrl.m_current.m_zoom];
        setRecommendedScale(scale);
        break;
    }
    case 1:
        setAutoZoomState(0);
        break;
    }
}
