/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI20CGMapRouteVisibilityEixEi=0x081121b4 _ZN7CHBListI16CGMapFeatureInfoED1Ev=0x08111974 _ZN7CHBListI16CGMapFeatureInfoEC1Ev=0x081119d0 _ZN7CHBListI16CGMapFeatureInfoE6appendERKS0_=0x08115b74 _ZN16CGMapFeatureInfoD1Ev=0x08338b6c _ZN16CGMapFeatureInfoC1Ev=0x08338bac _ZN11CGMap2DCtrl11addFeaturesERK7CHBListI12CGMapFeatureERKiS6_S6_=0x08122f94 _ZN11CGMap2DCtrl12showFeaturesERK7CHBListI12CGMapFeatureERKiS6_S6_=0x08122fc8 _ZN7CHBListI12CGMapFeatureED1Ev=0x0811191c _ZN7CHBListI12CGMapFeatureEC1Ev=0x08110b4c _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CGMapViewerApp.h"

extern const CHBTraceInfo traceCGMapViewerAppDbgMsg __asm__("d_09a6cbf4");
extern const int defaultRouteColor __asm__("d_093e90c4");
extern const char s_updateRouteZoomability[] __asm__("s_093e9f4c");

static inline int valueOf(const int &value)
{
    return value;
}

void CGMapViewerApp::updateRouteZoomability(int isZoomable)
{
    CGMapViewerApp *self = this;
    __asm__("" : "+r"(self));
    CHBTrace trace(&traceCGMapViewerAppDbgMsg);
    if (isZoomable != self->m_isRouteZoomable && self->m_position) {
        CHBList<CGMapFeature> features;
        CHBList<CGMapFeatureInfo> routes;
        CGMapFeatureInfo route;
        int zoom = 0;
        self->m_isRouteZoomable = isZoomable;
        if (isZoomable == 1)
            zoom = 1;
        if (trace.isEnabled(64))
            trace.debug(s_updateRouteZoomability, zoom);
        for (int i = 0; i < self->m_routeVisibilities.count(); i++) {
            int type = self->m_routeVisibilities[i].m_type;
            route = self->m_position->route(type);
            if (route.count())
                routes.append(route);
        }
        self->appendRoutes(routes, &features, 1, defaultRouteColor, zoom);
        if (valueOf(self->m_isRouteHidden) == 0 && isZoomable == 1)
            self->m_mapCtrl->showFeatures(features, 0, 1, 1);
        else
            self->m_mapCtrl->addFeatures(features, 0, 0, 0);
    }
    __asm__("" : : "r"(self));
}
