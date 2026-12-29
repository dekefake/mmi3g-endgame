/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI15CGMapObjectFlagEixEi=0x08114310 _ZN7CHBListI15CGMapObjectFlagED1Ev=0x08111b94 _ZN7CHBListI15CGMapObjectFlagEC1Ev=0x08111bec _ZN7CHBListI15CGMapObjectFlagEaSERKS1_=0x081151f0 _ZN7CHBListI15CGMapObjectFlagE7reserveEi=0x08113748 _ZN7CHBListI15CGMapObjectFlagE6removeEii=0x081158a0 _ZN7CHBListI15CGMapObjectFlagE6insertEiiPKS0_=0x08115b90 _ZN7CHBListI15CGMapObjectFlagE6appendERKS0_=0x08115cf8 _ZN15CGMapObjectFlagD1Ev=0x08110be2 _ZN15CGMapObjectFlagC1Ev=0x08110c10 _ZN15CGMapObjectFlagC1ERKiS1_=0x08110bcc _ZN7CHBListIP22CGMapViewConfigurationEixEi=0x0805f3e4 _ZN15CGMapWindowInfoD1Ev=0x0810f6b4 _ZN15CGMapWindowInfoC1Ev=0x08d6777c _ZN16CGMapCameraStateD1Ev=0x08111e34 _ZN16CGMapCameraStateC1Ev=0x08d67dec _ZNK7CHBListI15CGMapObjectFlagEixEi=0x08114250 _ZN11CGMap2DCtrl16showObjectStatesERK7CHBListI15CGMapObjectFlagE=0x081245a0 _ZN11CGMap2DCtrl9configureERK13CGMapViewportRK19CGMapCameraSettings=0x081237ac */
#include "CGMapViewerApp.h"

int indexOf(const CHBList<CGMapObjectFlag> &flags, const CGMapObjectFlag &flag)
{
    int i = -1;
    if (flags.count() > 0) {
        i = flags.count();
        while (1) {
            if (--i == -1)
                break;
            if (flag.m_id == flags.m_data[i].m_id)
                break;
        }
    }
    return i;
}

void CGMapViewerApp::requestObjectFlags(const CHBList<CGMapObjectFlag> &flags)
{
    CGMapObjectFlag flag;
    int index = 0;
    m_objectFlags = m_defaultObjectFlags;
    for (int i = 0; i < flags.count(); i++) {
        flag = flags[i];
        index = indexOf(m_objectFlags, flag);
        if (index == -1) {
            m_objectFlags.append(flags[i]);
        } else if (flag.m_state != m_objectFlags[index].m_state) {
            m_objectFlags.remove(index, index);
            m_objectFlags.insert(index, 1, &flag);
        }
    }
    if (m_mapCtrl)
        m_mapCtrl->showObjectStates(m_objectFlags);
    setObjectFlags(m_objectFlags);
}

void CGMapViewerApp::requestAllObjectFlags(const CHBList<CGMapObjectFlag> &flags)
{
    m_objectFlags.reserve(179);
    for (unsigned i = 0; i < 180; i++) {
        if (indexOf(flags, CGMapObjectFlag(i, 1)) == -1)
            m_objectFlags.append(CGMapObjectFlag(i, 0));
    }
    for (int i = 0; i < flags.count(); i++)
        m_objectFlags.append(flags[i]);
    setObjectFlags(m_objectFlags);
}

void CGMapViewerApp::handleDistanceEvents(int id)
{
    CGMapWindowInfo window;
    CGMapCameraState camera;
    if (m_observer) if (id == 1) {
        CHBList<CGMapObjectFlag> flags;
        for (unsigned char i = 0; i < m_views->count(); i++) {
            if ((*m_views)[i]->m_type == 0) {
                window = ((CGMap2DCtrl *)(*m_views)[i]->m_ctrl)->info();
                camera = ((CGMap2DCtrl *)(*m_views)[i]->m_ctrl)->state();
                int instance = (signed char)(*m_views)[i]->m_instance;
                m_observer->restoreView(instance, window, camera);
                ((CGMap2DCtrl *)(*m_views)[i]->m_ctrl)->configure(window.m_viewport, (const CGMapCameraSettings &)camera);
            }
        }
        m_observer->restoreObjectFlags(flags);
        m_observer->restoreSelectedView(m_settings.m_selectedView);
        requestAutoZoom(m_settings.m_isAutoZoomEnabled);
        requestManoeuverZoom(m_settings.m_isManoeuverZoomEnabled);
        updateCameraState();
        requestObjectFlags(flags);
    }
}
