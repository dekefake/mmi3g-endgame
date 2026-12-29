/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN11CGMap2DCtrl4zoomEti=0x08122c04 __sdivsi3_i4=0x08048e3c __fpscr_values=0x09a61230 _ZN9CGMapAreaC1Ev=0x08d663f4 _ZN9CGMapAreaC1ERKS_=0x08d6642a _ZN14CGMapHighlightC1Ev=0x08d66ab4 _ZN11CGMapCameraD1Ev=0x0810f6c2 _ZN11CGMapCameraC1ERKS_=0x08d30ae8 _ZN13CGMap2DCamera8setScaleERKfRKi=0x08123478 _ZN13CGMap2DCamera12setZoomStateERKi=0x08122684 _ZN11CGMap2DCtrl9configureERK13CGMapViewportRK19CGMapCameraSettings=0x081237ac _ZN11CGMap2DCtrl13applySettingsEi=0x0812367c _ZN11CGMap2DCtrl14setVisibleAreaERK9CGMapArea=0x081235c0 _ZN11CGMap2DCtrl10moveCameraERK13CGMapPositionRKiRKs=0x08123504 _ZN11CGMap2DCtrl9highlightERK7CHBListI14CGMapHighlightE=0x08123410 _ZN11CGMap2DCtrl11setViewModeERKi=0x08123318 _ZNK11CGMap2DCtrl8dragAreaEv=0x081232e0 _ZN11CGMap2DCtrl11setHotPointERKtS1_=0x08122e10 _ZN11CGMap2DCtrl6scrollEiRK13CGMapPositionRKt=0x08122cdc _ZN11CGMap2DCtrl17setScrollSettingsERK19CGMapScrollSettings=0x08122bbc _ZN11CGMap2DCtrl8selectAtEiiij=0x08122b2c _ZN11CGMap2DCtrl8hasLayerEjj=0x08122a4a _ZN11CGMap2DCtrl11layerFilterEj=0x0812293c _ZN11CGMap2DCtrl11setLanguageERKi=0x08122840 _ZN11CGMap2DCtrl10setEnabledEi=0x081227dc _ZN11CGMap2DCtrl10showLayersEi=0x08122798 _ZN11CGMap2DCtrl9setCenterERK16CGMapGeoPosition=0x08122734 _ZN11CGMap2DCtrl15setMaximumScaleERKf=0x081226bc _ZN7CHBListIfEixEi=0x081139e0 _ZNK7CHBListI14CGMapHighlightEixEi=0x081233d8 */
#define CGMAPAREA_FLAT_ORIGIN
#include "CGMap2DCtrl.h"

template <> float &CHBList<float>::operator[](int index);
template <> CGMapHighlight &CHBList<CGMapHighlight>::operator[](int index);
template <> const CGMapHighlight &CHBList<CGMapHighlight>::operator[](int index) const;

void CGMap2DCtrl::setMaximumScale(const float &scale)
{
    m_maximumScale = scale;
    if (m_maximumScale != 0.0f && !(m_camera.m_scale < m_maximumScale) && CGMap2DCamera::m_zoomState != 2) {
        m_proxy->setZoomState(2);
    }
}

void CGMap2DCtrl::setCenter(const CGMapGeoPosition &position)
{
    m_settings.m_position = position;
    m_proxy->setCenter(CGMapPosition(position.m_longitude, position.m_latitude));
    notifyMap(11);
}

void CGMap2DCtrl::showLayers(int isShown)
{
    if (isShown == 1)
        m_proxy->showLayers((CGMap2DClient *)this);
    else
        m_proxy->hideLayers((CGMap2DClient *)this);
}

void CGMap2DCtrl::setEnabled(int isEnabled)
{
    if (isEnabled == 1) {
        m_proxy->setEnabled(1);
        m_isEnabled = isEnabled;
    } else {
        m_proxy->setEnabled(0);
        m_isEnabled = isEnabled;
    }
}

void CGMap2DCtrl::setLanguage(const int &language)
{
    m_language = language;
    m_proxy->setLanguage(m_language);
}

void CGMap2DCtrl::selectAt(int x, int y, int radius, unsigned layers)
{
    m_proxy->selectAt((CGMap2DClient *)this, x, y, radius, layerFilter(layers), hasLayer(layers, 4));
}

void CGMap2DCtrl::setScrollSettings(const CGMapScrollSettings &settings)
{
    CGMap2DCamera::setScrollSettings(settings);
}

void CGMap2DCtrl::zoom(unsigned short direction, int speed)
{
    if (speed == 0) {
        m_proxy->zoom(direction, m_scrollSettings.m_interval, m_scrollSize.m_width, m_scrollSettings.m_step, m_scrollSettings.m_speed, m_scrollSettings.m_acceleration);
    } else {
        unsigned short step = (unsigned short)((float)speed * m_scrollSize.m_width / 1000.0);
        m_proxy->zoom(direction, m_scrollSize.m_width, m_scrollSize.m_width, step, 1.0, step);
    }
}

void CGMap2DCtrl::scroll(int angle, const CGMapPosition &target, const unsigned short &speed)
{
    if (speed == 0)
        m_proxy->scroll(target, angle, m_scrollSize.m_height, m_scrollSize.m_width, m_scrollSettings.m_interval, m_scrollSettings.m_speed, m_scrollSettings.m_acceleration);
    else {
        unsigned short height = speed * 1000 / m_scrollSize.m_width;
        m_proxy->scroll(target, 0, height, m_scrollSize.m_width, 0, 0.0, 0.0);
    }
}

void CGMap2DCtrl::setHotPoint(const unsigned short &x, const unsigned short &y)
{
    unsigned validX = x;
    unsigned validY = y;
    if (validX > 100)
        validX = 50;
    if (validY > 100)
        validY = 50;
    m_proxy->setHotPoint(validX, validY);
    m_settings.m_hotPoint = CGMapPoint(validX, validY);
    notifyMap(10);
}

CGMapDragArea CGMap2DCtrl::dragArea() const
{
    CGMapDragArea area;
    area.m_type = 1;
    area.m_left = m_viewport.m_visibleArea.origin().x();
    area.m_top = m_viewport.m_visibleArea.origin().y();
    area.m_right = m_viewport.m_visibleArea.origin().x() + m_viewport.m_visibleArea.width();
    area.m_bottom = m_viewport.m_visibleArea.origin().y() + m_viewport.m_visibleArea.height();
    return area;
}

void CGMap2DCtrl::setViewMode(const int &mode)
{
    if (mode == 4) {
        if (m_viewMode != 4) {
            m_proxy->setViewMode(2);
            m_proxy->dragArea(dragArea(), 1);
            m_isDragging = 1;
        }
    } else {
        if (m_isDragging == 1) {
            m_proxy->dragArea(dragArea(), 0);
            m_isDragging = 0;
        }
        m_proxy->setViewMode(mode);
    }
    m_viewMode = mode;
}

void CGMap2DCtrl::highlight(const CHBList<CGMapHighlight> &highlights)
{
    CGMapHighlight highlight;
    for (int i = 0; i < highlights.m_count; i++) {
        highlight = highlights[i];
        m_proxy->highlight(highlight, highlight.m_type, highlight.m_state);
    }
}

void CGMap2DCtrl::moveCamera(const CGMapPosition &center, const int &scaleIndex, const short &rotation)
{
    if (m_viewMode == 2 || m_viewMode == 3) {
        CGMapCamera camera(m_camera);
        camera.m_center = center;
        if (scaleIndex != -1 && m_scales.count() > scaleIndex)
            camera.m_scale = m_scales[scaleIndex];
        if (rotation != -1)
            camera.m_rotation = rotation;
        m_isMoving = 1;
        m_proxy->moveCamera((CGMap2DClient *)this, camera);
    }
}

void CGMap2DCtrl::setVisibleArea(const CGMapArea &area)
{
    CGMapArea empty;
    if (empty != area) {
        CGMapPoint first;
        CGMapPoint last;
        first.m_x = area.origin().x() - window().origin().x();
        first.m_y = area.origin().y() - window().origin().y();
        last.m_x = window().right() - (area.origin().x() + area.width());
        last.m_y = window().bottom() - (area.origin().y() + area.height());
        m_proxy->setInsets(first, last);
        m_viewport.m_visibleArea.setOrigin(area.origin().x(), area.origin().y());
        m_viewport.m_visibleArea.setWidth(area.width());
        m_viewport.m_visibleArea.setHeight(area.height());
    }
}

void CGMap2DCtrl::applySettings(int isDeferred)
{
    if (!isDeferred) {
        CGMap2DViewport::setViewport(m_viewport);
        setVisibleArea(CGMapArea(m_viewport.m_visibleArea));
        setViewMode(m_viewMode);
        CGMap2DCamera::setZoomState(CGMap2DCamera::m_zoomState);
        CGMap2DCamera::setScale(m_camera.m_scale, m_scaleIndex);
        setEnabled(m_isEnabled);
        setHotPoint(m_settings.m_hotPoint.x(), m_settings.m_hotPoint.y());
        setCenter(m_settings.m_position);
        setLanguage(m_language);
        m_proxy->setTilt(m_tilt);
        if (m_isRectPending == 1) {
            CGMap2DCamera::setCenter(m_camera.m_center);
            m_isRectPending = 0;
        }
        CGMap2DZoom::setZoomState(CGMap2DWindow::m_zoomState);
    }
    m_isConfigured = 1;
}

void CGMap2DCtrl::configure(const CGMapViewport &viewport, const CGMapCameraSettings &camera)
{
    m_viewport = viewport;
    m_settings = camera;
    if (m_isConfigured == 1) {
        m_isRectPending = 1;
        applySettings(0);
    }
}

void CGMap2DCtrl::showPosition(const CGMapPosition &position, int isAnimated)
{
    m_proxy->showPosition(position, isAnimated);
}
