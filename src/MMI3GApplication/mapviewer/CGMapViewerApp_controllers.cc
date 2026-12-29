/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListIP22CGMapViewConfigurationEixEi=0x0805f3e4 */
#include "CGMapViewerApp.h"

void CGMapViewerApp::assignViewControllers()
{
    for (int i = 0; i < m_views->count(); i++) {
        switch ((*m_views)[i]->m_type) {
        case 0:
            if (m_activeView == i && m_activeViewType == 0) {
                m_mapCtrl = (CGMap2DCtrl *)(*m_views)[i]->m_ctrl;
                m_camera = m_mapCtrl;
            }
            break;
        case 1:
            if (m_rgsCtrl == 0)
                m_rgsCtrl = (CGMapRgsCtrl *)(*m_views)[i]->m_ctrl;
            break;
        case 2:
            if (m_zoomCtrl == 0)
                m_zoomCtrl = (CGISZoomCtrl *)(*m_views)[i]->m_ctrl;
            break;
        case 3:
            if (m_jctCtrl == 0)
                m_jctCtrl = (CGMapJctCtrl *)(*m_views)[i]->m_ctrl;
            break;
        case 4:
            if (m_compassCtrl == 0)
                m_compassCtrl = (CGMapCompassCtrl *)(*m_views)[i]->m_ctrl;
            break;
        case 5:
            if (m_scaleSource == 0)
                m_scaleSource = (CGMapScaleSource *)(*m_views)[i]->m_ctrl;
            break;
        }
    }
}
