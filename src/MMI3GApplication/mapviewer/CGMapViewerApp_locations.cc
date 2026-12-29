/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN15CNavGeoPositionC1ERKS_=0x08340424 _ZN12CGMapCommandD1Ev=0x0810f9ac _ZN12CGMapCommandC1EiiiM14CGMapViewerAppFiR15CHBMemoryStreamERKS1_=0x0810f984 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN15CHBMemoryStreamC1ERKS_=0x0807d454 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN12CNavLocationD1Ev=0x080ff20c _ZN12CNavLocationC1Ev=0x08343ed8 _ZN15CNavGeoPositionD1Ev=0x0834043a _ZN15CNavGeoPositionC1Ev=0x08340410 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN11CGMap2DCtrl10moveCameraERK13CGMapPositionRKiRKs=0x08123504 */
#include "CGMapViewerApp.h"

extern const char s_cGMapViewerAppRequestMapSelectObjectAtPositionDiameterPixel[] __asm__("s_093ea64c");
extern const char s_cGMapViewerAppRequestMapSelectPOIAtPositionDiameterPixel[] __asm__("s_093e94c4");
extern const char s_cGMapViewerAppRequestMapSetLocationByLD[] __asm__("s_093ea784");
extern const char s_cGMapViewerAppRequestMapGetLocationDescriptionGetLDForScreen[] __asm__("s_093ea7c4");
extern const char s_cGMapViewerAppRequestMapSetZoomToRouteLD[] __asm__("s_093ea8ec");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapSelectPOI __asm__("d_09a6cc78");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapSetLocationByLD __asm__("d_09a6cc90");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapGetLocationDescription __asm__("d_09a6cc9c");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapZoom __asm__("d_09a6cccc");

extern const CGMapCommandHandler describeObjectHandler __asm__("d_093ea610");
extern const CGMapCommandHandler announceObjectHandler __asm__("d_093ea618");
extern const CGMapCommandHandler requestObjectHandler __asm__("d_093ea608");
extern const CGMapCommandHandler dragHandler __asm__("d_093ea6a4");
extern const CGMapCommandHandler describePOIHandler __asm__("d_093ea6ac");
extern const CGMapCommandHandler setDestinationHandler __asm__("d_093ea7b4");
extern const CGMapCommandHandler moveCameraHandler __asm__("d_093ea7bc");
extern const CGMapCommandHandler selectObjectsHandler __asm__("d_093ea81c");
extern const CGMapCommandHandler describeLocationHandler __asm__("d_093ea824");
extern const CGMapCommandHandler requestLocationsHandler __asm__("d_093ea82c");
extern const CGMapCommandHandler showPositionHandler __asm__("d_093ea920");

void CGMapViewerApp::requestSelectObject(const CGMapPoint &point, const int &diameter, const int &flags)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapSelectPOI);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapSelectObjectAtPositionDiameterPixel, point.toString().c_str(), diameter, flags);
    if (m_camera) {
        CHBMemoryStream stream;
        stream << point;
        writeEnum(stream, diameter);
        stream << flags;
        m_commands.clear();
        queue(CGMapCommand(1, 0, 6, dragHandler, CHBMemoryStream(stream)));
        stream.clear();
        queue(CGMapCommand(1, 0, 6, requestObjectHandler, CHBMemoryStream(stream)));
        if (flags & 6)
            queue(CGMapCommand(2, -2, 2, describeObjectHandler, CHBMemoryStream()));
        else
            queue(CGMapCommand(2, -2, 1, describePOIHandler, CHBMemoryStream()));
        queue(CGMapCommand(3, 7, 0xffff, announceObjectHandler, CHBMemoryStream(stream)));
        m_commands.run();
    }
}

void CGMapViewerApp::requestSelectPOI(const CGMapPoint &point, const int &diameter, const int &isContainer, const int &isExtended)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapSelectPOI);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapSelectPOIAtPositionDiameterPixel, point.toString().c_str(), diameter);
    if (m_camera) {
        CHBMemoryStream stream;
        int flags = 0;
        stream << point;
        writeEnum(stream, diameter);
        if (isContainer == 1)
            flags |= 64;
        if (isExtended == 1)
            flags |= 3;
        requestSelectObject(point, diameter, flags);
    }
}

void CGMapViewerApp::requestSetLocation(const CNavLocation &location, const int &scaleIndex, const short &rotation)
{
    CHBMemoryStream stream;
    CNavGeoPosition position;
    CHBTrace trace(&traceCGMapViewerAppRequestMapSetLocationByLD);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapSetLocationByLD, location.toString().c_str());
    int hasPosition = location.contains(124);
    int hasText = location.contains(385);
    if (hasPosition == 0) {
        m_commands.clear();
        stream << location;
        queue(CGMapCommand(2, -2, 2, setDestinationHandler, CHBMemoryStream(stream)));
        stream.clear();
        writeEnum(stream, scaleIndex);
        stream << rotation;
        queue(CGMapCommand(3, 7, 0xffff, moveCameraHandler, CHBMemoryStream(stream)));
        m_commands.run();
    } else {
        int isReady = m_camera != 0;
        int isPosition = hasText == 0;
        if (isReady & isPosition) {
            location.position(124, position);
            moveCamera(CNavGeoPosition(position).toPosition(), scaleIndex, rotation);
        }
        if (hasText == 1) {
            CHBString text;
            if (location.text(385, text) == 1) {
                CNavLocation first;
                CNavLocation second;
                requestSetViewport(first, second, -1);
            }
        }
    }
}

void CGMapViewerApp::requestLocationDescription(const CGMapPoint &point)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapGetLocationDescription);
    if (m_activeViewType == 0) {
        CHBMemoryStream stream;
        stream << point;
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppRequestMapGetLocationDescriptionGetLDForScreen, point.x(), point.y());
        m_commands.clear();
        queue(CGMapCommand(1, 0, 9, selectObjectsHandler, CHBMemoryStream(stream)));
        queue(CGMapCommand(2, -2, 1, describeLocationHandler, CHBMemoryStream()));
        queue(CGMapCommand(2, -2, 2, setDestinationHandler, CHBMemoryStream()));
        queue(CGMapCommand(3, 7, 0xffff, requestLocationsHandler, CHBMemoryStream()));
        m_commands.run();
    } else {
        CNavLocation location;
        CNavLocation destination;
        announceLocations(location, destination);
    }
}

void CGMapViewerApp::requestZoomToRoute(const CNavLocation &location)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapZoom);
    CNavGeoPosition position;
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapSetZoomToRouteLD, location.toString().c_str());
    if (location.position(124, position) == 0) {
        CHBMemoryStream stream;
        stream << location;
        m_commands.clear();
        queue(CGMapCommand(2, -2, 2, setDestinationHandler, CHBMemoryStream(stream)));
        queue(CGMapCommand(3, 7, 0xffff, showPositionHandler, CHBMemoryStream()));
        m_commands.run();
    } else if (m_mapCtrl) {
        showInView(CNavGeoPosition(position).toPosition(), 0);
    }
}
