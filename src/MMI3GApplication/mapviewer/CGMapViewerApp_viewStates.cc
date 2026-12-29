/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListIiEixEi=0x08113974 _ZN7CHBListIiEaSERKS0_=0x081153c4 _ZN7CHBListIiED1Ev=0x08111b6c _ZN7CHBListIiEC1Ev=0x0810f770 _ZNK7CHBListI15CGMapRouteStyleEixEi=0x08113eb8 _ZN7CHBListI13CGMapViewInfoEixEi=0x08113d6c _ZN13CGMapViewInfoD1Ev=0x0810f73c _ZN13CGMapViewInfoC1ERKiRK9CHBString=0x0810f720 _ZN17CGMapManeuverInfoD1Ev=0x0833fb48 _ZN17CGMapManeuverInfoC1Ev=0x0833fb94 _ZN16CGMapFeatureInfoD1Ev=0x08338b6c _ZN12CGMapFeatureC1Ev=0x08d30564 _ZN15CNavGeoPositionC1ERKiS1_=0x080c0750 _ZN16CGMapTrafficAreaD1Ev=0x0811175c _ZN16CGMapTrafficAreaC1Ev=0x08d65b54 _ZN15CGMapViewCameraC1Ev=0x08d666bc _ZN7CHBListI15CGMapScreenAreaEixEi=0x081139a8 _ZN7CHBListI15CGMapScreenAreaEaSERKS1_=0x0811695c _ZN7CHBListI15CGMapScreenAreaED1Ev=0x08111784 _ZN7CHBListI15CGMapScreenAreaEC1Ev=0x0810f788 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN7CHBListI15CGMapRouteStyleEixEi=0x08112098 _ZN7CHBListIP22CGMapViewConfigurationEixEi=0x0805f3e4 _ZN9CGMapRectC1Ev=0x080bbd60 _ZN15CGMapWindowInfoD1Ev=0x0810f6b4 _ZN12CNavLocationD1Ev=0x080ff20c _ZN12CNavLocationC1Ev=0x08343ed8 _ZN15CNavGeoPositionD1Ev=0x0834043a _ZN11CGMap2DCtrl17scrollByDirectionEPKvS1_RKiS3_=0x08122db4 _ZN11CGMap2DCtrl16scrollByDistanceEPKvS1_RKiS3_=0x08122d90 _ZN12CGMapFeatureD1Ev=0x08d30690 _ZN12CGMapFeatureC1ERK16CGMapFeatureInfoiii=0x08d305a4 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CGISZoomCtrl19requestShowManeuverERK17CGMapManeuverInfo=0x08125aa0 _ZN9CGMapAreaC1Ev=0x08d663f4 _ZN9CGMapAreaC1ERKS_=0x08d6642a _ZN11CGMapCameraD1Ev=0x0810f6c2 _ZN11CGMap2DCtrl14setVisibleAreaERK9CGMapArea=0x081235c0 _ZN11CGMap2DCtrl11setLanguageERKi=0x08122840 _ZN7CHBListIfEixEi=0x081139e0 */
#include "CGMapViewerApp.h"

extern const char s_cGMapViewerAppRequestRBConfigureRTXSelectionStylesSetStylesForType[] __asm__("s_093e9bc8");
extern const char s_cGMapViewerAppRequestMapSelectManoeuverViewSelectViewTypeInst[] __asm__("s_093e9890");
extern const char s_cGMapViewerAppRequestMapSelectManoeuverViewMapClassIDAtPosition[] __asm__("s_093e98e0");
extern const char s_cGMapViewerAppRequestMapSelectManoeuverViewMapClassIDAtPosition2[] __asm__("s_093e9964");
extern const char s_cGMapViewerAppRequestMapSelectManoeuverViewMapClassIDAtPosition3[] __asm__("s_093e99f0");
extern const char s_cGMapViewerAppRequestMapStartScrollAlongRouteForwardStartPos[] __asm__("s_093e969c");
extern const char s_cGMapViewerAppRequestMapStartScrollAlongRouteDistanceMStartPos[] __asm__("s_093e96e8");
extern const char s_cGMapViewerAppRequestViewSetVisibleSetMapOfClass[] __asm__("s_093e9c94");
extern const CHBTraceInfo traceCGMapViewerAppRequestRB __asm__("d_09a6cc0c");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapManeuverViews __asm__("d_09a6cc30");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapScrolling __asm__("d_09a6cc6c");
extern const CHBTraceInfo traceCGMapViewerAppRequestViewSetVisible __asm__("d_09a6cd38");

extern const CGMapCommandHandler setViewportHandler __asm__("d_093e9c50");

void CGMapViewerApp::requestRouteStyles(const CHBList<CGMapRouteStyle> &styles)
{
    CHBTrace trace(&traceCGMapViewerAppRequestRB);
    for (int i = 0; i < styles.count(); i++) {
        for (int j = 0; j < m_routeStyles.count(); j++) {
            if (styles[i].m_type == m_routeStyles[j].m_type) {
                if (trace.isEnabled(64)) {
                    const CGMapRouteStyle &type = styles[i];
                    const CGMapRouteStyle &day = styles[i];
                    const CGMapRouteStyle &night = styles[i];
                    trace.debug(s_cGMapViewerAppRequestRBConfigureRTXSelectionStylesSetStylesForType, type.m_type, day.m_dayStyle, night.m_nightStyle);
                }
                m_routeStyles[j] = styles[i];
            }
        }
    }
    setSelectionStyles(m_routeStyles);
}

void CGMapViewerApp::requestLanguage(const int &language)
{
    if (m_mapCtrl && m_activeView < m_viewInfos.count()) {
        m_mapCtrl->setLanguage(language);
        setLanguage(language);
        if (language == 0)
            m_viewInfos[m_activeView] = CGMapViewInfo(0, m_viewInfos[m_activeView].name());
        if (language == 1)
            m_viewInfos[m_activeView] = CGMapViewInfo(1, m_viewInfos[m_activeView].name());
        if (language == 2)
            m_viewInfos[m_activeView] = CGMapViewInfo(2, m_viewInfos[m_activeView].name());
        setViewInfos(m_viewInfos);
    }
}

int CGMapViewerApp::showTrafficArea(CHBMemoryStream &stream)
{
    CGMapTrafficArea area;
    int id;
    int scaleIndex;
    unsigned short rotation;
    int minimumScale;
    stream >> id;
    readEnum(stream, scaleIndex);
    stream >> rotation;
    readEnum(stream, minimumScale);
    if (m_trafficCtrl)
        area = m_trafficCtrl->area();
    if (area.m_isAvailable == 1) {
        CGMapViewCamera camera;
        if (area.m_last == CNavGeoPosition(0, 0)) {
            camera.m_position = area.m_first;
            camera.m_scale = m_scales[scaleIndex];
            camera.m_rotation = rotation;
            m_mapCtrl->setCamera(camera.toCamera());
        } else {
            CNavLocation first;
            CNavLocation second;
            first.setPosition(124, area.m_first);
            second.setPosition(124, area.m_last);
            requestSetViewport(first, second, minimumScale);
        }
    }
    return 1;
}

void CGMapViewerApp::requestSelectManoeuverView(const CGMapSelectedView &view, const int &isShown)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapManeuverViews);
    if (m_views->count() > view.m_view) {
        CGMapManeuverInfo maneuver;
        if (m_position)
            maneuver = m_position->maneuver();
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppRequestMapSelectManoeuverViewSelectViewTypeInst, view.m_type, view.m_view);
        switch (view.m_type) {
        case 1:
            if ((*m_views)[view.m_view]->m_type == 1) {
                CGMapRgsCtrl *ctrl = (CGMapRgsCtrl *)(*m_views)[view.m_view]->m_ctrl;
                ctrl->requestShowManeuver(maneuver);
                if (isShown == 1)
                    ctrl->setIsShown(1);
            } else if (trace.isEnabled(2)) {
                trace.critical(s_cGMapViewerAppRequestMapSelectManoeuverViewMapClassIDAtPosition, (*m_views)[view.m_view]->m_type, view.m_view);
            }
            break;
        case 2:
            if ((*m_views)[view.m_view]->m_type == 2) {
                CGISZoomCtrl *ctrl = (CGISZoomCtrl *)(*m_views)[view.m_view]->m_ctrl;
                ctrl->requestShowManeuver(maneuver);
                if (isShown == 1)
                    ctrl->setZoomState(1);
            } else if (trace.isEnabled(2)) {
                trace.critical(s_cGMapViewerAppRequestMapSelectManoeuverViewMapClassIDAtPosition2, (*m_views)[view.m_view]->m_type, view.m_view);
            }
            break;
        case 3:
            if ((*m_views)[view.m_view]->m_type == 3) {
                CGMapJctCtrl *ctrl = (CGMapJctCtrl *)(*m_views)[view.m_view]->m_ctrl;
                ctrl->requestShowManeuver(maneuver);
                if (isShown == 1)
                    ctrl->setIsShown(1);
            } else if (trace.isEnabled(2)) {
                trace.critical(s_cGMapViewerAppRequestMapSelectManoeuverViewMapClassIDAtPosition3, (*m_views)[view.m_view]->m_type, view.m_view);
            }
            break;
        }
    }
}

void CGMapViewerApp::requestScrollAlongRoute(const int &distance, const signed char &start, const int &direction, const int &speed)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapScrolling);
    if (m_mapCtrl && m_position) {
        CGMapFeature route;
        CGMapFeatureInfo info = m_position->route(1);
        route = CGMapFeature(info, 2, -2, 2);
        if (distance == 0) {
            if (trace.isEnabled(64))
                trace.debug(s_cGMapViewerAppRequestMapStartScrollAlongRouteForwardStartPos, direction, start);
            m_mapCtrl->scrollByDirection(&route, &start, direction, speed);
        } else {
            if (trace.isEnabled(64))
                trace.debug(s_cGMapViewerAppRequestMapStartScrollAlongRouteDistanceMStartPos, distance, start);
            m_mapCtrl->scrollByDistance(&route, &start, distance, speed);
        }
    }
}

void CGMapViewerApp::requestVisible(const unsigned char &view, const int &isVisible)
{
    CHBTrace trace(&traceCGMapViewerAppRequestViewSetVisible);
    if (m_views && view < m_views->count() && areViewsReady() == 1) {
        if (trace.isEnabled(64)) {
            int type = (*m_views)[view]->m_type;
            trace.debug(s_cGMapViewerAppRequestViewSetVisibleSetMapOfClass, view, type, isVisible);
        }
        int isStored = 0;
        switch ((*m_views)[view]->m_type) {
        case 0:
            ((CGMap2DCtrl *)(*m_views)[view]->m_ctrl)->zoomView().setZoomState(isVisible);
            break;
        case 1:
            ((CGMapRgsCtrl *)(*m_views)[view]->m_ctrl)->setIsShown(isVisible);
            break;
        case 2:
            ((CGISZoomCtrl *)(*m_views)[view]->m_ctrl)->setZoomState(isVisible);
            break;
        case 3:
            ((CGMapJctCtrl *)(*m_views)[view]->m_ctrl)->setIsShown(isVisible);
            break;
        case 4:
            ((CGMapCompassCtrl *)(*m_views)[view]->m_ctrl)->setIsShown(isVisible);
            isStored = 1;
            break;
        case 5:
            ((CGISZoomCtrl *)(*m_views)[view]->m_ctrl)->setZoomState(isVisible);
            isStored = 1;
            break;
        }
        if (isStored) {
            CHBList<int> views;
            views = m_visibilities;
            views[view] = isVisible;
            setVisibleViews(views);
        }
    }
}

int CGMapViewerApp::updateScreenArea(CHBMemoryStream &stream)
{
    CHBList<CGMapScreenArea> areas;
    CGMapRect rect;
    CGMapArea visibleArea;
    unsigned char view;
    stream >> view;
    stream >> rect;
    stream >> visibleArea;
    if (view < m_views->count()) {
        ((CGMap2DCtrl *)(*m_views)[view]->m_ctrl)->setVisibleArea(visibleArea);
        areas = m_screenAreas;
        CGMapScreenArea &area = areas[view];
        area = ((CGMap2DCtrl *)(*m_views)[view]->m_ctrl)->info().area();
        setScreenAreas(areas);
        return 1;
    }
    return 0;
}

int CGMapViewerApp::addViewportPosition(CHBMemoryStream &stream)
{
    unsigned char index;
    CHBMemoryStream arguments;
    stream >> index;
    CGMapPosition target(0.0, 0.0);
    if (m_position)
        target = m_position->position();
    CGMapCommandHandler handler = setViewportHandler;
    int command;
    arguments = m_commands.arguments(handler, command);
    arguments << index;
    arguments << target;
    m_commands.setArguments(command, arguments);
    return 1;
}
