/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN12CGMapCommandD1Ev=0x0810f9ac _ZN12CGMapCommandC1EiiiM14CGMapViewerAppFiR15CHBMemoryStreamERKS1_=0x0810f984 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN15CHBMemoryStreamC1ERKS_=0x0807d454 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CGMapViewerApp.h"

extern const char s_cGMapViewerAppRequestMapGoToTMCMessageGoToTMCMessage[] __asm__("s_093ea51c");
extern const char s_cGMapViewerAppRequestMapSelectPOIContainerCommand[] __asm__("s_093ea588");
extern const char s_cGMapViewerAppRequestMapSelectPrevPOI[] __asm__("s_093ea5d4");
extern const char s_cGMapViewerAppRequestMapSelectNextPOI[] __asm__("s_093ea620");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapTMC __asm__("d_09a6cc60");
extern const CHBTraceInfo traceCGMapViewerAppRequestMapSelectPOI __asm__("d_09a6cc78");

extern const CGMapCommandHandler requestDistanceHandler __asm__("d_093ea50c");
extern const CGMapCommandHandler requestScaleHandler __asm__("d_093ea514");
extern const CGMapCommandHandler showTrafficMessageHandler __asm__("d_093ea560");
extern const CGMapCommandHandler showTrafficAreaHandler __asm__("d_093ea568");
extern const CGMapCommandHandler selectNearPointHandler __asm__("d_093ea570");
extern const CGMapCommandHandler centerOnSelectionHandler __asm__("d_093ea578");
extern const CGMapCommandHandler scrollToSelectionHandler __asm__("d_093ea580");
extern const CGMapCommandHandler setTimeHandler __asm__("d_093ea5c4");
extern const CGMapCommandHandler requestRouteHandler __asm__("d_093ea5cc");
extern const CGMapCommandHandler setScrollingHandler __asm__("d_093ea600");
extern const CGMapCommandHandler requestObjectHandler __asm__("d_093ea608");
extern const CGMapCommandHandler describeObjectHandler __asm__("d_093ea610");
extern const CGMapCommandHandler announceObjectHandler __asm__("d_093ea618");

void CGMapViewerApp::requestDistance(const long long &time, const CNavPosition &position)
{
    if (m_scaleSource) {
        CHBMemoryStream stream;
        m_commands.clear();
        stream << time;
        stream << position;
        m_commands.append(CGMapCommand(2, 5, 0, requestDistanceHandler, CHBMemoryStream(stream)));
        stream.clear();
        stream << time;
        m_commands.append(CGMapCommand(3, 7, 0xffff, requestScaleHandler, CHBMemoryStream(stream)));
        m_commands.run();
    }
}

void CGMapViewerApp::requestShowTrafficMessage(const int &id, const int &type, const short &direction, const int &mode)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapTMC);
    if (m_trafficCtrl) {
        if (trace.isEnabled(64))
            trace.debug(s_cGMapViewerAppRequestMapGoToTMCMessageGoToTMCMessage, id);
        CHBMemoryStream stream;
        m_commands.clear();
        stream << id;
        writeEnum(stream, type);
        stream << direction;
        writeEnum(stream, mode);
        m_commands.append(CGMapCommand(2, -5, 0, showTrafficMessageHandler, CHBMemoryStream(stream)));
        m_commands.append(CGMapCommand(3, 7, 0xffff, showTrafficAreaHandler, CHBMemoryStream(stream)));
        m_commands.run();
    }
}

void CGMapViewerApp::requestDrag(const CGMapPoint &point, const unsigned short &distance)
{
    CHBMemoryStream stream;
    m_commands.clear();
    stream << point;
    m_commands.append(CGMapCommand(1, 0, 9, selectNearPointHandler, CHBMemoryStream(stream)));
    if (distance == 0) {
        m_commands.append(CGMapCommand(3, 7, 0xffff, centerOnSelectionHandler, CHBMemoryStream()));
    } else {
        stream.clear();
        stream << distance;
        m_commands.append(CGMapCommand(3, 7, 0xffff, scrollToSelectionHandler, CHBMemoryStream(stream)));
    }
    m_commands.run();
}

void CGMapViewerApp::requestSelectPOIContainer(const unsigned char &command, const long long &time)
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapSelectPOI);
    CHBMemoryStream stream;
    if (trace.isEnabled(8))
        trace.info(s_cGMapViewerAppRequestMapSelectPOIContainerCommand, command);
    if (command == 1 || command == 2) {
        int id = command == 1 ? 13 : 14;
        m_commands.clear();
        stream << command;
        stream << time;
        m_commands.append(CGMapCommand(1, 0, id, setTimeHandler, CHBMemoryStream(stream)));
        m_commands.append(CGMapCommand(3, 7, 0xffff, requestRouteHandler, CHBMemoryStream()));
        m_commands.run();
    } else {
        announceRoute(0);
    }
}

void CGMapViewerApp::requestPreviousPOI()
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapSelectPOI);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapSelectPrevPOI);
    if (m_camera) {
        CHBMemoryStream stream;
        stream << (unsigned char)0;
        stream << 150;
        m_commands.clear();
        m_commands.append(CGMapCommand(2, 0, 0xff001234, setScrollingHandler, CHBMemoryStream(stream)));
        m_commands.append(CGMapCommand(1, 0, 6, requestObjectHandler, CHBMemoryStream()));
        m_commands.append(CGMapCommand(2, -2, 2, describeObjectHandler, CHBMemoryStream()));
        m_commands.append(CGMapCommand(3, 7, 0xffff, announceObjectHandler, CHBMemoryStream()));
        m_commands.run();
    }
}

void CGMapViewerApp::requestNextPOI()
{
    CHBTrace trace(&traceCGMapViewerAppRequestMapSelectPOI);
    if (trace.isEnabled(64))
        trace.debug(s_cGMapViewerAppRequestMapSelectNextPOI);
    if (m_camera) {
        CHBMemoryStream stream;
        stream << (unsigned char)1;
        stream << 150;
        m_commands.clear();
        m_commands.append(CGMapCommand(2, 0, 0xff001234, setScrollingHandler, CHBMemoryStream(stream)));
        m_commands.append(CGMapCommand(1, 0, 6, requestObjectHandler, CHBMemoryStream()));
        m_commands.append(CGMapCommand(2, -2, 2, describeObjectHandler, CHBMemoryStream()));
        m_commands.append(CGMapCommand(3, 7, 0xffff, announceObjectHandler, CHBMemoryStream()));
        m_commands.run();
    }
}
