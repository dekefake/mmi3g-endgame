/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI12CGMapFeatureEaSERKS1_=0x0811525c _ZN20CGMapRouteDescriptorD1Ev=0x08d6608c _ZN20CGMapRouteDescriptorC1ERKS_=0x08d66004 _ZN20CGMapRouteDescriptorC1Ev=0x08d65fcc _ZNK7CHBListI20CGMapRouteDescriptorEixEi=0x08114004 _ZN7CHBListI20CGMapRouteVisibilityE6appendERKS0_=0x081191b8 _ZN7CHBListI20CGMapRouteVisibilityED1Ev=0x08111b44 _ZN7CHBListI20CGMapRouteVisibilityEC1Ev=0x08110bac _ZNK7CHBListI20CGMapRouteVisibilityEixEi=0x081121ec _ZN7CHBListI20CGMapRouteVisibilityEixEi=0x081121b4 _ZN7CHBListI20CGMapRouteVisibilityE6removeEii=0x08115990 _ZN7CHBListI20CGMapRouteVisibilityE6insertEiiPKS0_=0x08118c10 _ZN7CHBListI14CGMapRouteCardE5clearEv=0x0811562c _ZN7CHBListI16CGMapFeatureInfoED1Ev=0x08111974 _ZN7CHBListI16CGMapFeatureInfoEC1Ev=0x081119d0 _ZN7CHBListI16CGMapFeatureInfoE6appendERKS0_=0x08115b74 _ZN7CHBListI16CGMapFeatureInfoE5clearEv=0x081157a8 _ZN7CHBListI15CGMapRouteRangeE5clearEv=0x081156ec _ZN7CHBListI12CGMapFeatureE7reserveEi=0x081140b8 _ZN20CGMapRouteVisibilityC1Ev=0x08d669cc _ZN20CGMapRouteVisibilityC1Eiii=0x08d669fe _ZN16CGMapFeatureInfoD1Ev=0x08338b6c _ZN16CGMapFeatureInfoC1Ev=0x08338bac _ZN12CGMapFeatureC1ERK15CGMapRouteRangeiiii=0x08d3063c _ZN11CGMap2DCtrl11addFeaturesERK7CHBListI12CGMapFeatureERKiS6_S6_=0x08122f94 _ZN11CGMap2DCtrl12showFeaturesERK7CHBListI12CGMapFeatureERKiS6_S6_=0x08122fc8 _ZN11CGMap2DCtrl11addFeaturesERK7CHBListI16CGMapFeatureInfoERKiS6_S6_S6_S6_S6_=0x08124a10 _ZN11CGMap2DCtrl12showFeaturesERK7CHBListI16CGMapFeatureInfoERKiS6_S6_S6_=0x08124940 _ZN7CHBListI12CGMapFeatureE6appendERKS0_=0x08117640 _ZN7CHBListI12CGMapFeatureED1Ev=0x0811191c _ZN7CHBListI12CGMapFeatureEC1Ev=0x08110b4c _ZNK7CHBListI16CGMapFeatureInfoEixEi=0x08112294 _ZN12CGMapFeatureD1Ev=0x08d30690 _ZN12CGMapFeatureC1ERK16CGMapFeatureInfoiiii=0x08d305f0 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN11CGMap2DCtrl11setViewModeERKi=0x08123318 */
#include "CGMapViewerApp.h"

extern const char s_cGMapViewerAppUpdateRouteVisibilityListGetRouteConfigurationsAI[] __asm__("s_093ea23c");
extern const char s_setRouteTypeToVisibleZoom[] __asm__("s_093ea290");
extern const char s_cGMapViewerAppRequestMapSetModeExSetMapMode[] __asm__("s_093ea3f0");
extern const char s_cGMapViewerAppRequestRBSetRouteStyleChangeStylesForRoutes[] __asm__("s_093ea3a8");
extern const CHBTraceInfo traceCGMapViewerAppRequestRB __asm__("d_09a6cc0c");
extern const CHBTraceInfo traceCGMapViewerAppDbgMsg __asm__("d_09a6cbf4");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapSetMode __asm__("d_09a6cce4");

int CGMapViewerApp::appendRange(const CGMapRouteRange &range, CHBList<CGMapFeature> *features)
{
    int hasZoom = 0;
    if (features) {
        int isZoomable = 0;
        if (range.isZoomable() == 1) {
            hasZoom = 1;
            isZoomable = 1;
        }
        features->append(CGMapFeature(range, 1, range.color(), range.color(), isZoomable));
    }
    return hasZoom;
}

void CGMapViewerApp::appendRoutes(const CHBList<CGMapFeatureInfo> &routes, CHBList<CGMapFeature> *features, const int &type, const int &color, const int &isZoomable)
{
    if (features) {
        features->reserve(features->count() + routes.count());
        for (int i = 0; i < routes.count(); i++)
            features->append(CGMapFeature(routes[i], type, color, color, isZoomable));
    }
}

void CGMapViewerApp::updateRouteVisibilityList(const CHBList<CGMapRouteVisibility> &routes, const int &additionalInfo)
{
    CHBTrace trace(&traceCGMapViewerAppRequestRB);
    CGMapRouteVisibility visibility;
    int i;
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppUpdateRouteVisibilityListGetRouteConfigurationsAI, routes.count(), additionalInfo);
    if (additionalInfo == 1) {
        for (i = 0; i < 9; i++)
            m_routeVisibilities[i] = CGMapRouteVisibility(i, 0, 0);
    }
    for (i = 0; i < routes.count(); i++) {
        visibility = routes[i];
        if (trace.isEnabled(64))
            trace.debug(s_setRouteTypeToVisibleZoom, visibility.m_type, visibility.m_isVisible, visibility.m_isZoomable);
        int type = visibility.m_type;
        m_routeVisibilities.remove(type, type);
        m_routeVisibilities.insert(visibility.m_type, 1, &visibility);
    }
}

extern const int firstRouteFeature __asm__("d_093e90c8");
extern const int defaultRouteColor __asm__("d_093e90c4");

void CGMapViewerApp::updateRoutes(int isForced)
{
    CHBTrace trace(&traceCGMapViewerAppDbgMsg);
    CHBList<CGMapFeatureInfo> routes;
    CGMapFeatureInfo route;
    CHBList<CGMapFeature> features;
    int hasZoom = 0;
    if (m_mapCtrl && m_position) {
        m_routeCards.clear();
        m_routeRanges.clear();
        if (isForced == 1)
            m_isRouteZoomable = 1;
        for (int i = 0; i < m_routeVisibilities.count(); i++) {
            route = m_position->route(m_routeVisibilities[i].m_type);
            if (route.count()) {
                routes.append(route);
                if (m_isRouteZoomable == 1) {
                    appendRoutes(routes, &features, m_routeVisibilities[i].m_isVisible, defaultRouteColor, m_routeVisibilities[i].m_isZoomable);
                    if (m_routeVisibilities[i].m_isZoomable == 1)
                        hasZoom = 1;
                } else {
                    appendRoutes(routes, &features, m_routeVisibilities[i].m_isVisible, defaultRouteColor, 0);
                }
                routes.clear();
            }
        }
        if (m_isRouteZoomable == 1) {
            if (hasZoom == 1 && m_isRouteHidden == 0)
                m_mapCtrl->showFeatures(features, 1, 1, 1);
            else
                m_mapCtrl->addFeatures(features, 1, 0, 0);
        }
    }
}

void CGMapViewerApp::requestSetModeEx(const int &mode)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapSetMode);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapSetModeExSetMapMode, mode);
    int group = 0;
    int priority = 0;
    CHBList<CGMapRouteVisibility> visibilities;
    CHBList<CGMapFeatureInfo> routes;
    CGMapFeatureInfo route;
    if (m_mapCtrl && m_position) {
        routes.append(m_position->route(1));
        routes.append(m_position->route(3));
        routes.append(m_position->route(2));
        routes.append(m_position->route(5));
        routes.append(m_position->route(6));
        routes.append(m_position->route(4));
        m_mapCtrl->addFeatures(routes, 0, 0, firstRouteFeature, 0, 0, 0);
        routes.clear();
        switch (mode) {
        case 0:
            visibilities.append(CGMapRouteVisibility(1, 1, 1));
            visibilities.append(CGMapRouteVisibility(6, 1, 1));
            break;
        case 1:
            break;
        case 2:
            visibilities.append(CGMapRouteVisibility(1, 1, 1));
            visibilities.append(CGMapRouteVisibility(3, 1, 1));
            break;
        case 3:
            visibilities.append(CGMapRouteVisibility(4, 1, 1));
            break;
        case 4:
            group = 1;
            priority = 1;
            visibilities.append(CGMapRouteVisibility(1, 1, 1));
            break;
        }
        for (int i = 0; i < visibilities.count(); i++) {
            int type = visibilities[i].m_type;
            route = m_position->route(type);
            if (route.count() > 0)
                routes.append(route);
        }
        if (m_settings.m_isRouteInfoAvailable == 0) {
            m_mapCtrl->setViewMode(0);
            m_mapCtrl->showFeatures(routes, 0, group, priority, firstRouteFeature);
            updateRouteVisibilityList(visibilities, 1);
        }
    }
}

void CGMapViewerApp::requestRouteDescriptors(const CHBList<CGMapRouteDescriptor> &descriptors)
{
    CHBTrace trace(&traceCGMapViewerAppRequestRB);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestRBSetRouteStyleChangeStylesForRoutes, descriptors.count());
    if (descriptors.count() > 0 && m_mapCtrl && m_position) {
        CHBList<CGMapFeature> features;
        CGMapRouteDescriptor descriptor;
        for (int i = 0; i < descriptors.count(); i++) {
            descriptor = descriptors[i];
            updateRouteDescriptor(descriptor);
            features = m_position->features(descriptor);
            if (descriptor.isZoomable() == 1 && m_isRouteHidden == 0)
                m_mapCtrl->showFeatures(features, 0, 1, 1);
            else
                m_mapCtrl->addFeatures(features, 0, 1, 1);
        }
    }
}
