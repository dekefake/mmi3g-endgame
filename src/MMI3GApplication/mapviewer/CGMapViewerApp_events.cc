/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListIP22CGMapViewConfigurationEixEi=0x0805f3e4 */
#include "CGMapViewerApp.h"

void CGMapViewerApp::requestHighlight(const unsigned char &view, const unsigned char &highlight)
{
    if (m_views && view < m_views->count() && areViewsReady() == 1) {
        switch ((*m_views)[view]->m_type) {
        case 1:
            ((CGMapRgsCtrl *)(*m_views)[view]->m_ctrl)->highlight(highlight);
            break;
        case 2:
            ((CGISZoomCtrl *)(*m_views)[view]->m_ctrl)->highlight(highlight);
            break;
        }
    }
}

void CGMapViewerApp::handleViewCtrlEvent(int, int instance, int id)
{
    switch (instance) {
    case 2:
        handleRouteEvents(id);
        break;
    case 3:
        handleTrafficEvents(id);
        break;
    case 1:
        handleTimerEvents(id);
        break;
    case -2:
        handleDCNavEvents(id);
        break;
    case -3:
        handleAutoZoomCtrlEvents(id);
        break;
    case -4:
        handleManoeuverZoomEvents(id);
        break;
    case -6:
        handleDistanceEvents(id);
        break;
    }
}

void CGMapViewerApp::processViewEvent(const CGMapViewEvent &event)
{
    const CGMapUpdateEvent &update = event.m_update;
    int type = update.m_type;
    int instance = update.m_instance;
    int id = update.m_id;
    int view = update.m_role;
    switch (type) {
    case 0:
        if (view < m_views->count())
            handleEventViewInterface(view, instance, id);
        break;
    case 1:
        if (view < m_views->count())
            handleEventMapInterface(view, instance, id);
        break;
    case 2:
        handleViewCtrlEvent(view, instance, id);
        break;
    }
    m_commands.processEvent(type, instance, id);
}
