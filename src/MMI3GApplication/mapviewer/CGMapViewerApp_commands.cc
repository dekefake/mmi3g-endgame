/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListIP22CGMapViewConfigurationEixEi=0x0805f3e4 _ZN9CGMapRectC1Ev=0x080bbd60 _ZN18CGMapPickedObjectsD1Ev=0x08111804 _ZN15CGMapWindowInfoD1Ev=0x0810f6b4 _ZN12CNavLocationD1Ev=0x080ff20c _ZN12CNavLocationC1Ev=0x08343ed8 _ZN14CGMapScaleInfoD1Ev=0x0810f67c _ZN14CGMapScaleInfoC1Ev=0x08111654 _ZN15CNavGeoPositionD1Ev=0x0834043a _ZN15CNavGeoPositionC1Ev=0x08340410 _ZN16CGMapScreenPointC1Ev=0x08d6633c _ZN16CGMapGeoPositionC1Ev=0x08d66538 _ZN11CGMap2DCtrl4dragERK10CGMapPointRKiS4_=0x0812286c _ZN11CGMap2DCtrl10moveCameraERK13CGMapPositionRKiRKs=0x08123504 _ZN11CGMap2DCtrl6scrollEiRK13CGMapPositionRKt=0x08122cdc _ZN11CGMap2DCtrl8selectAtEiiij=0x08122b2c */
#include "CGMapPosInfoCollector.h"

int CGMapViewerApp::centerOnSelection(CHBMemoryStream &)
{
    if (m_camera && m_mapCtrl) {
        CGMapPosition target(0.0, 0.0);
        CGMapGeoPosition position;
        const CGMapPick &pick = m_mapCtrl->m_pick;
        position.set(pick.m_pressed.m_position.m_longitude, pick.m_pressed.m_position.m_latitude);
        target = position.toPosition();
        m_camera->setCenter(target);
    }
    return 1;
}

int CGMapViewerApp::moveCameraToPosition(CHBMemoryStream &stream)
{
    if (m_mapCtrl && m_position) {
        CGMapPosition target(0.0, 0.0);
        short rotation;
        target = m_position->position();
        int scaleIndex;
        readEnum(stream, scaleIndex);
        stream >> rotation;
        m_mapCtrl->moveCamera(target, scaleIndex, rotation);
    }
    return 1;
}

int CGMapViewerApp::selectNearPoint(CHBMemoryStream &stream)
{
    if (m_mapCtrl) {
        CGMapScreenPoint point;
        stream >> point;
        m_mapCtrl->selectAt(point.x(), point.y(), 5, 0);
    }
    return 1;
}

int CGMapViewerApp::selectObjectsNearPoint(CHBMemoryStream &stream)
{
    if (m_mapCtrl) {
        CGMapScreenPoint point;
        stream >> point;
        m_mapCtrl->selectAt(point.x(), point.y(), 5, 27);
    }
    return 1;
}

int CGMapViewerApp::selectAtPoint(CHBMemoryStream &stream)
{
    if (m_mapCtrl) {
        CGMapScreenPoint point;
        stream >> point;
        unsigned char radius;
        int layers;
        stream >> radius;
        stream >> layers;
        m_mapCtrl->selectAt(point.x(), point.y(), radius, layers);
    }
    return 1;
}

int CGMapViewerApp::showPosition(CHBMemoryStream &stream)
{
    if (m_mapCtrl && m_position) {
        CGMapPosition target(0.0, 0.0);
        if (stream.count() == 0)
            target = m_position->position();
        else
            stream >> target;
        m_mapCtrl->showPosition(target, 1);
    }
    return 1;
}

int CGMapViewerApp::setScrolling(CHBMemoryStream &stream)
{
    if (m_camera) {
        unsigned char isScrolling = 0;
        int interval = 0;
        stream >> isScrolling;
        stream >> interval;
        if (isScrolling == 0)
            m_camera->stopScrolling();
        else if (isScrolling == 1)
            m_camera->startScrolling();
        m_timer.start(interval, 1);
    }
    return 1;
}

int CGMapViewerApp::startTimer(CHBMemoryStream &stream)
{
    int interval;
    stream >> interval;
    if (m_timer.isRunning() == 1)
        m_timer.stop();
    m_timer.start(interval, 1);
    return 1;
}

int CGMapViewerApp::drag(CHBMemoryStream &stream)
{
    if (m_mapCtrl) {
        CGMapScreenPoint point;
        int type;
        int state;
        stream >> point;
        readEnum(stream, type);
        stream >> state;
        m_mapCtrl->drag(point, type, state);
    }
    return 1;
}

int CGMapViewerApp::setTime(CHBMemoryStream &stream)
{
    if (m_mapCtrl) {
        unsigned char type;
        long long time;
        stream >> type;
        stream >> time;
        m_mapCtrl->setTime(type, time);
    }
    return 1;
}

int CGMapViewerApp::scrollToSelection(CHBMemoryStream &stream)
{
    unsigned short speed;
    CGMapPosition target(0.0, 0.0);
    CGMapGeoPosition position;
    if (m_mapCtrl) {
        const CGMapPick &pick = m_mapCtrl->m_pick;
        position.set(pick.m_pressed.m_position.m_longitude, pick.m_pressed.m_position.m_latitude);
        target = position.toPosition();
        stream >> speed;
        m_mapCtrl->scroll(0, target, speed);
    }
    return 1;
}

int CGMapViewerApp::requestDistance(CHBMemoryStream &stream)
{
    CNavGeoPosition position;
    long long time;
    if (m_scaleSource) {
        stream >> time;
        stream >> position;
        m_scaleSource->requestDistance(time, position);
    }
    return 1;
}

int CGMapViewerApp::requestScale(CHBMemoryStream &stream)
{
    CGMapScaleInfo scale;
    long long time;
    stream >> time;
    if (m_scaleSource)
        scale = m_scaleSource->scaleInfo();
    announceScale(scale, scale.m_scale);
    return 1;
}

int CGMapViewerApp::requestRoute(CHBMemoryStream &)
{
    int routeId = 0;
    if (m_camera)
        routeId = m_camera->pickedObjects().m_routeId;
    announceRoute(routeId);
    return 1;
}

int CGMapViewerApp::collectPositionInfo(CHBMemoryStream &)
{
    if (m_camera)
        collectObjects(posInfoCollector(), *(const CGMapObjectSelection *)m_camera->pickedObjects().m_selected, *(const CGMapObjectSelection *)m_camera->pickedObjects().m_nearby);
    return 1;
}

int CGMapViewerApp::requestLocations(CHBMemoryStream &)
{
    if (m_position) {
        CNavLocation location = m_position->location();
        CNavLocation destination = m_position->destination();
        announceLocations(location, destination);
    } else {
        CNavLocation location;
        CNavLocation destination;
        announceLocations(location, destination);
    }
    return 1;
}

int CGMapViewerApp::setWindow(CHBMemoryStream &stream)
{
    CGMapRect window;
    unsigned char view;
    stream >> view;
    stream >> window;
    if (window != ((CGMap2DCtrl *)(*m_views)[view]->m_ctrl)->info().m_viewport.m_window) {
        ((CGMap2DCtrl *)(*m_views)[view]->m_ctrl)->setViewport((const CGMapViewport &)window);
        return 1;
    }
    return 0;
}
