/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListIiEixEi=0x08113974 _ZN7CHBListIiEaSERKS0_=0x081153c4 _ZN7CHBListIiED1Ev=0x08111b6c _ZN7CHBListIiEC1Ev=0x0810f770 _ZN7CHBListI15CGMapScreenAreaEixEi=0x081139a8 _ZN7CHBListI15CGMapScreenAreaEaSERKS1_=0x0811695c _ZN7CHBListI15CGMapScreenAreaED1Ev=0x08111784 _ZN7CHBListI15CGMapScreenAreaEC1Ev=0x0810f788 _ZN7CHBListIP22CGMapViewConfigurationEixEi=0x0805f3e4 _ZN15CGMapWindowInfoD1Ev=0x0810f6b4 _ZN15CGMapWindowInfoC1Ev=0x08d6777c _ZN15CNavGeoPositionD1Ev=0x0834043a _ZN15CNavGeoPositionC1ERK13CGMapPosition=0x08d666ec _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN9CGMapAreaC1ERKS_=0x08d6642a */
#include "CGMapViewerApp.h"
#include "CGMapCompassCtrl.h"
#include "CGMapJctCtrl.h"
#include "CGMapRgsCtrl.h"
#include "CGISZoomCtrl.h"

extern const CHBTraceInfo traceCGMapViewerAppProcessEventViewInterface __asm__("d_09a6cd80");
extern const char s_allReady[] __asm__("s_093e9ce8");
extern const char s_viewReady[] __asm__("s_093e9d34");
extern const char s_viewVisible[] __asm__("s_093e9d74");
extern const char s_viewFrozen[] __asm__("s_093e9db8");
extern const char s_viewArea[] __asm__("s_093e9dfc");

static inline void store(const CGMapWindowInfo &from, CGMapWindowInfo &to)
{
    to = from;
}

void CGMapViewerApp::handleEventViewInterface(int view, int instance, int id)
{
    CHBTrace trace(&traceCGMapViewerAppProcessEventViewInterface);
    CGMapWindowInfo info;
    switch ((*m_views)[view]->m_type) {
    case 0:
        store(info = ((CGMap2DCtrl *)(*m_views)[view]->m_ctrl)->info(), m_windowInfo);
        break;
    case 1:
        info = ((CGMapRgsCtrl *)(*m_views)[view]->m_ctrl)->state();
        break;
    case 2:
        info = ((CGISZoomCtrl *)(*m_views)[view]->m_ctrl)->info();
        break;
    case 3:
        info = ((CGMapJctCtrl *)(*m_views)[view]->m_ctrl)->state();
        break;
    case 4:
        info = ((CGMapCompassCtrl *)(*m_views)[view]->m_ctrl)->state();
        break;
    case 5:
        info = ((CGMap2DCtrl *)(*m_views)[view]->m_ctrl)->info();
        break;
    }
    if (id == 0) {
        int visibility = info.m_visibility;
        if (visibility == 0)
            m_readyViews &= 0xffff - (1 << view);
        else
            m_readyViews |= visibility << view;
        if (m_expectedViews == m_readyViews) {
            CGMap2DSettings *settings = (CGMap2DSettings *)(*m_views)[m_activeView]->m_settings;
            if (trace.isEnabled(64))
                trace.debug(s_allReady);
            assignViewControllers();
            configureViews();
            setViewMode(settings->m_viewMode);
            {
                CNavGeoPosition center(settings->m_center);
                setCenterPosition(center);
            }
            setDayView(settings->m_isDayView);
            setLanguage(settings->m_language);
            setActiveView(m_activeView);
            if (m_observer) {
                unsigned char count = 0;
                for (int i = 0; i < m_views->count(); i++)
                    if ((*m_views)[i]->m_type == 0)
                        count++;
                m_observer->setMapViewCount(count);
            }
            setReady(1);
        } else {
            if (trace.isEnabled(64))
                trace.debug(s_viewReady, view, visibility);
            setReady(0);
        }
    } else {
        CHBList<int> states;
        CHBList<CGMapScreenArea> areas;
        while (0)
            ;
        if (id == 1) {
            if (trace.isEnabled(64))
                trace.debug(s_viewVisible, view, info.m_zoomState);
            states = m_visibilities;
            states[view] = info.m_zoomState;
            setVisibleViews(states);
        } else if (id == 2) {
            if (trace.isEnabled(64))
                trace.debug(s_viewFrozen, view, info.m_isShown);
            states = m_frozenViews;
            states[view] = info.m_isShown;
            setFrozenViews(states);
        } else if (id == 3) {
            if (trace.isEnabled(64))
                trace.debug(s_viewArea, view, info.m_viewport.m_window.m_origin.m_x, info.m_viewport.m_window.m_origin.m_y,
                            info.m_viewport.m_window.m_width, info.m_viewport.m_window.m_height);
            areas = m_screenAreas;
            areas[view] = CGMapArea(info.m_viewport.m_window);
            setScreenAreas(areas);
        }
    }
}
