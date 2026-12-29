/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI16CGMapFeatureInfoED1Ev=0x08111974 _ZN7CHBListI16CGMapFeatureInfoEC1Ev=0x081119d0 _ZN7CHBListI15CGMapScreenAreaEixEi=0x081139a8 _ZN7CHBListI15CGMapScreenAreaEaSERKS1_=0x0811695c _ZN7CHBListI15CGMapScreenAreaED1Ev=0x08111784 _ZN7CHBListI15CGMapScreenAreaEC1Ev=0x0810f788 _ZN12CGMapCommandD1Ev=0x0810f9ac _ZN12CGMapCommandC1EiiiM14CGMapViewerAppFiR15CHBMemoryStreamERKS1_=0x0810f984 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN15CHBMemoryStreamC1ERKS_=0x0807d454 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN7CHBListIP22CGMapViewConfigurationEixEi=0x0805f3e4 _ZN9CGMapRectC1Ev=0x080bbd60 _ZN15CNavGeoPositionD1Ev=0x0834043a _ZN15CNavGeoPositionC1Ev=0x08340410 _ZN16CGMapGeoPositionC1Ev=0x08d66538 _ZN16CGMapGeoPositionC1ERK12CNavPosition=0x08d66588 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN11CGMap2DCtrl11setViewModeERKi=0x08123318 */
#include "CGMapViewerApp.h"
#include "CGMapCompassCtrl.h"
#include "CGMapJctCtrl.h"
#include "CGMapRgsCtrl.h"
#include "CGISZoomCtrl.h"

extern const char s_cGMapViewerAppRequestMapGetInfoForPositionGetInfoForPosition[] __asm__("s_093ea6b4");
extern const char s_cGMapViewerAppRequestMapSetMapViewportByLDLD1[] __asm__("s_093ea834");
extern const char s_ld2[] __asm__("s_093ea86c");
extern const char s_minScale[] __asm__("s_093ea8a4");
extern const char s_cGMapViewerAppRequestMapSetModeSetMapMode[] __asm__("s_093ea928");
extern const char s_cGMapViewerAppRequestViewSetScreenViewportSetToORGSIZE[] __asm__("s_093ea964");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapGetInfoForPosition __asm__("d_09a6cc84");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapSetViewPort __asm__("d_09a6ccf0");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapSetMode __asm__("d_09a6cce4");
extern const CHBTraceInfo traceCGMapViewerAppRequestViewSetScreenViewport __asm__("d_09a6cd44");

extern const CGMapCommandHandler selectAtPointHandler __asm__("d_093ea714");
extern const CGMapCommandHandler collectPositionInfoHandler __asm__("d_093ea71c");
extern const CGMapCommandHandler requestRoadInfoHandler __asm__("d_093ea724");
extern const CGMapCommandHandler storeRoadInfoHandler __asm__("d_093ea72c");
extern const CGMapCommandHandler skipRoadInfoHandler __asm__("d_093ea734");
extern const CGMapCommandHandler storeTrafficInfoHandler __asm__("d_093ea73c");
extern const CGMapCommandHandler skipTrafficInfoHandler __asm__("d_093ea744");
extern const CGMapCommandHandler completeInfoHandler __asm__("d_093ea74c");
extern const CGMapCommandHandler storeLocationInfoHandler __asm__("d_093ea754");
extern const CGMapCommandHandler announceInfoHandler __asm__("d_093ea75c");
extern const CGMapCommandHandler querySelectionHandler __asm__("d_093ea764");
extern const CGMapCommandHandler announceSelectionHandler __asm__("d_093ea76c");
extern const CGMapCommandHandler queryDestinationHandler __asm__("d_093ea774");
extern const CGMapCommandHandler announceDestinationHandler __asm__("d_093ea77c");
extern const CGMapCommandHandler setDestinationHandler __asm__("d_093ea7b4");
extern const CGMapCommandHandler addPositionHandler __asm__("d_093ea8e4");
extern const CGMapCommandHandler setViewportHandler __asm__("d_093e9c50");
extern const CGMapCommandHandler startTimerHandler __asm__("d_093ea95c");
extern const CGMapCommandHandler requestObjectHandler __asm__("d_093ea608");
extern const CGMapCommandHandler describeObjectHandler __asm__("d_093ea610");
extern const CGMapCommandHandler announceObjectHandler __asm__("d_093ea618");
extern const CGMapCommandHandler setWindowHandler __asm__("d_093ea9b4");
extern const CGMapCommandHandler windowChangedHandler __asm__("d_093ea9bc");

void CGMapViewerApp::requestObjectInfo(const CGMapPoint &point, const unsigned char &radius, const unsigned &request, const int &language)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapGetInfoForPosition);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapGetInfoForPositionGetInfoForPosition, point.m_x, point.m_y, request);
    CHBMemoryStream stream;
    m_commands.clear();
    if (request < 0x40000000) {
        stream << point;
        stream << radius;
        stream << (const int &)request;
        queue(CGMapCommand(1, 0, 9, selectAtPointHandler, CHBMemoryStream(stream)));
        stream.clear();
        queue(CGMapCommand(3, 7, 0xffff, collectPositionInfoHandler, CHBMemoryStream(stream)));
        if (hasOption(request, 0)) {
            stream << language;
            queue(CGMapCommand(2, -7, 0, requestRoadInfoHandler, CHBMemoryStream(stream)));
            stream.clear();
            queue(CGMapCommand(2, -7, 1, storeRoadInfoHandler, CHBMemoryStream(stream)));
        } else {
            queue(CGMapCommand(3, 7, 0xffff, skipRoadInfoHandler, CHBMemoryStream(stream)));
        }
        if (hasOption(request, 1))
            queue(CGMapCommand(2, -7, 2, storeTrafficInfoHandler, CHBMemoryStream(stream)));
        else
            queue(CGMapCommand(3, 7, 0xffff, skipTrafficInfoHandler, CHBMemoryStream(stream)));
        queue(CGMapCommand(3, 7, 0xffff, completeInfoHandler, CHBMemoryStream(stream)));
        if (hasOption(request, 12))
            queue(CGMapCommand(2, -7, 3, storeLocationInfoHandler, CHBMemoryStream(stream)));
        queue(CGMapCommand(3, 7, 0xffff, announceInfoHandler, CHBMemoryStream()));
    } else {
        if (hasOption(request, 30)) {
            queue(CGMapCommand(1, 0, 4, querySelectionHandler, CHBMemoryStream()));
            queue(CGMapCommand(3, 7, 0xffff, announceSelectionHandler, CHBMemoryStream()));
        }
        if (request >> 31) {
            queue(CGMapCommand(1, 0, 12, queryDestinationHandler, CHBMemoryStream()));
            queue(CGMapCommand(3, 7, 0xffff, announceDestinationHandler, CHBMemoryStream()));
        }
    }
    m_commands.run();
}

void CGMapViewerApp::requestSetViewport(const CNavLocation &first, const CNavLocation &second, const int &minimumScale)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapSetViewPort);
    CNavGeoPosition position;
    CHBMemoryStream stream;
    CHBMemoryStream arguments;
    CGMapGeoPosition mapPosition;
    unsigned char index;
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapSetMapViewportByLDLD1, first.toString().c_str());
    if (trace.isEnabled(64))
        trace.debug(s_ld2, second.toString().c_str());
    if (trace.isEnabled(64))
        trace.debug(s_minScale, minimumScale);
    m_commands.clear();
    writeEnum(arguments, minimumScale);
    index = 1;
    if (first.position(124, position) == 0) {
        stream << first;
        queue(CGMapCommand(2, -2, 2, setDestinationHandler, CHBMemoryStream(stream)));
        stream = CHBMemoryStream();
        stream << index;
        queue(CGMapCommand(3, 7, 0xffff, addPositionHandler, CHBMemoryStream(stream)));
    } else {
        mapPosition.assign(position);
        arguments << index;
        arguments << mapPosition;
    }
    index = 2;
    if (second.position(124, position) == 0) {
        stream << second;
        queue(CGMapCommand(2, -2, 2, setDestinationHandler, CHBMemoryStream(stream)));
        stream = CHBMemoryStream();
        stream << index;
        queue(CGMapCommand(3, 7, 0xffff, addPositionHandler, CHBMemoryStream(stream)));
    } else {
        mapPosition.assign(position);
        arguments << index;
        arguments << mapPosition;
    }
    queue(CGMapCommand(3, 7, 0xffff, setViewportHandler, CHBMemoryStream(arguments)));
    m_commands.run();
}

void CGMapViewerApp::requestSetMode(const int &mode)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapSetMode);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapSetModeSetMapMode, mode);
    CHBList<CGMapFeatureInfo> routes;
    if (m_mapCtrl) {
        m_mapCtrl->setViewMode(mode);
        m_isScrollRequested = 0;
        setViewMode(mode);
    }
    if (mode == 0 && m_settings.m_isRouteInfoAvailable == 0) {
        m_isRouteZoomable = 1;
        updateRoutes(1);
    }
    if (mode == 4) {
        m_commands.clear();
        CHBMemoryStream stream;
        writeEnum(stream, 150);
        queue(CGMapCommand(2, 0, 0xff001234, startTimerHandler, CHBMemoryStream(stream)));
        queue(CGMapCommand(1, 0, 6, requestObjectHandler, CHBMemoryStream()));
        queue(CGMapCommand(2, -2, 2, describeObjectHandler, CHBMemoryStream()));
        queue(CGMapCommand(3, 7, 0xffff, announceObjectHandler, CHBMemoryStream()));
        m_commands.run();
    }
}

void CGMapViewerApp::requestSetScreenViewport(const unsigned char &view, const CGMapScreenArea &area, const CGMapScreenPoint &size)
{
    CHBTrace trace(&traceCGMapViewerAppRequestViewSetScreenViewport);
    if (view < m_views->count() && areViewsReady() == 1) {
        CGMapRect rect;
        rect.setOrigin(CGMapScreenPoint(area.m_x, area.m_y));
        rect.setWidth(area.m_width);
        rect.setHeight(area.m_height);
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppRequestViewSetScreenViewportSetToORGSIZE, area.m_x, area.m_y, area.m_width, area.m_height);
        int isQueued = 0;
        switch ((*m_views)[view]->m_type) {
        case 0: {
            CHBMemoryStream stream;
            m_commands.clear();
            stream << view;
            stream << rect;
            stream << size;
            queue(CGMapCommand(0, 0, 3, setWindowHandler, CHBMemoryStream(stream)));
            queue(CGMapCommand(3, 7, 0xffff, windowChangedHandler, CHBMemoryStream(stream)));
            m_commands.run();
            isQueued = 1;
            break;
        }
        case 2:
            ((CGISZoomCtrl *)(*m_views)[view]->m_ctrl)->setViewport((const CGMapViewport &)rect);
            break;
        case 1:
            ((CGMapRgsCtrl *)(*m_views)[view]->m_ctrl)->setSize(rect.origin());
            break;
        case 3:
            ((CGMapJctCtrl *)(*m_views)[view]->m_ctrl)->setSize(rect.origin());
            break;
        case 4:
            ((CGMapCompassCtrl *)(*m_views)[view]->m_ctrl)->setSize(rect.origin());
            break;
        case 5:
            ((CGMap2DCtrl *)(*m_views)[view]->m_ctrl)->setViewport((const CGMapViewport &)rect);
            break;
        }
        if (!isQueued) {
            CHBList<CGMapScreenArea> areas;
            areas = m_screenAreas;
            areas[view] = area;
            setScreenAreas(areas);
        }
    }
}
