/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN11CGMap2DCtrl12processEventERK12CHBEventBase=0x08123ee4 _ZN11CGMap2DCtrlC1EP12CGMap2DProxyhRK15CGMap2DSettings=0x08123b40 _ZTV11CGMap2DCtrl=0x093ebca8 _ZN13CGMap2DClientC2Ev=0x08d2d144 _ZN13CGMap2DCameraC2EP12CGMap2DProxy=0x08123ac4 _ZN11CGMap2DZoomC2EP12CGMap2DProxyP13CGMap2DClient=0x0812317c _ZN15CGMap2DViewportC2EP12CGMap2DProxyP13CGMap2DClient=0x081231f4 _ZN13CGMap2DWindowC2EP12CGMap2DProxy=0x081230c8 _ZN13CGMapViewCtrlC2Eih=0x0811e550 __fpscr_values=0x09a61230 _ZN11CGMapCameraD1Ev=0x0810f6c2 _ZN11CGMapCameraC1ERKS_=0x08d30ae8 _ZThn740_N11CGMap2DCtrl12processEventERK12CHBEventBase=0x08123ed4 */
#include "CGMap2DCtrl.h"

CGMap2DCtrl::CGMap2DCtrl(CGMap2DProxy *proxy, unsigned char role, const CGMap2DSettings &settings)
    : CGMapViewCtrl(0, role), CGMap2DWindow(proxy), CGMap2DViewport(proxy, self()), CGMap2DZoom(proxy, self()), CGMap2DCamera(proxy), m_proxy(proxy), m_isRectPending(1), m_isDragging(0), m_isMoving(0)
{
    m_proxy->registerListener(0xc0000003, this);
    m_proxy->registerListener(0xc0000000, this);
    m_proxy->registerListener(0xc0000001, this);
    m_proxy->registerListener(0xc0000004, this);
    m_proxy->registerListener(0xc0000005, this);
    m_proxy->registerListener(0xc0000006, this);
    m_proxy->registerListener(0xc0000008, this);
    m_proxy->registerListener(0xc000000b, this);
    m_viewport = settings.m_viewport;
    m_settings = settings.m_camera;
    m_scrollSize = settings.m_scrollSize;
    m_scrollSettings = settings.m_scrollSettings;
    m_scaleIndex = settings.m_scaleIndex;
    m_isConfigured = 0;
}

void CGMap2DCtrl::processEvent(const CHBEventBase &event)
{
    int isActive = 0;
    if (m_isConfigured == 1) {
        CGMapPosition center(0.0, 0.0);
        switch (event.m_id) {
        case 0xc0000003:
            m_visibility = m_proxy->visibility();
            notifyWindow(0);
            break;
        case 0x80000007:
            m_viewport.m_window = m_window;
            notifyWindow(3);
            break;
        case 0x80000006:
            CGMap2DWindow::m_zoomState = m_proxy->windowZoomState();
            notifyWindow(1);
            break;
        case 0x80000000:
            m_isShown = 1;
            notifyWindow(2);
            break;
        case 0x8000000c:
            m_isShown = isActive;
            notifyWindow(2);
            break;
        case 0xc0000000:
            m_camera.m_scale = m_proxy->scale();
            if (!m_isMoving)
                notifyMap(0);
            if (m_maximumScale != 0.0f && !(m_camera.m_scale < m_maximumScale) && CGMap2DCamera::m_zoomState != 2) {
                m_proxy->setZoomState(2);
                m_isScaleFixed = 1;
                notifyMap(3);
            } else if (CGMap2DCamera::m_zoomState != m_proxy->zoomState()) {
                m_proxy->setZoomState(CGMap2DCamera::m_zoomState);
                m_isScaleFixed = 0;
                notifyMap(3);
            }
            break;
        case 0xc0000001:
            if (!m_isScaleFixed) {
                m_camera.m_rotation = m_proxy->rotation();
                if (!m_isMoving)
                    notifyMap(1);
            }
            break;
        case 0xc0000004:
            if (!m_isScaleFixed) {
                CGMap2DCamera::m_zoomState = m_proxy->zoomState();
                notifyMap(2);
            }
            break;
        case 0x80000003: {
            CGMapCamera camera(m_proxy->m_camera);
            m_camera = camera;
            notifyMap(5);
            break;
        }
        case 0xc0000006:
            center = m_proxy->center();
            if (center.m_x == 0.0 && center.m_y == 0.0) {
                setCenter(m_camera.m_center);
            } else {
                m_camera.m_center = center;
                if (!m_isMoving)
                    notifyMap(4);
            }
            break;
        case 0xc0000008:
            m_selection = m_proxy->m_selection;
            break;
        case 0x8000000a:
            m_isMoving = isActive;
            notifyMap(16);
            break;
        case 0x80000001:
            m_pick.m_pressed = m_proxy->m_pressed;
            notifyMap(9);
            break;
        case 0x80000004:
            m_released = m_proxy->m_released;
            notifyMap(8);
            break;
        case 0x80000005:
            notifyMap(6);
            break;
        case 0x80000002:
            m_dragPosition = m_proxy->m_dragPosition;
            notifyMap(4);
            break;
        case 0x80000009:
            m_pick.m_highlightedId = m_proxy->m_language;
            notifyMap(13);
            break;
        case 0xc000000b:
            m_status = m_proxy->m_status;
            notifyMap(15);
            break;
        }
    } else {
        switch (event.m_id) {
        case 0xc0000003:
            m_visibility = m_proxy->visibility();
            notifyWindow(0);
            break;
        case 0xc0000006:
            m_camera.m_center = m_proxy->center();
            break;
        case 0x80000007:
            m_viewport.m_window = m_window;
            notifyWindow(3);
            break;
        case 0x80000006:
            CGMap2DWindow::m_zoomState = m_proxy->windowZoomState();
            notifyWindow(1);
            break;
        case 0x80000000:
            m_isShown = 1;
            notifyWindow(2);
            break;
        case 0x8000000c:
            m_isShown = isActive;
            notifyWindow(2);
            break;
        }
    }
}
