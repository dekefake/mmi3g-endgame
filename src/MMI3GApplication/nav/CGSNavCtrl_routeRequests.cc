/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGSNavCtrl.h"

enum { LOCATION_CURRENT = 1, LOCATION_ID_NONE = -1 };

extern const CHBTraceInfo traceInfo __asm__("d_09d0f9c4");
extern const char destinationNaviableText[] __asm__("s_0984fd38");
extern const char startPendingRouteFormat[] __asm__("s_0984fd64");
extern const char stopRouteGuidanceText[] __asm__("s_0984fd90");
extern const char getDestinationAreaText[] __asm__("s_0984fff4");
extern const char setDetourFormat[] __asm__("s_0985007c");
extern const char setRouteOptionsFormat[] __asm__("s_098500a0");
extern const char clearLocationText[] __asm__("s_098500c8");

void CGSNavCtrl::requestSP_DestinationNaviable()
{
    CHBTrace trace(&traceInfo);
    trace.info(destinationNaviableText);
    int token = createToken();
    m_locationMode.command()->setId(token);
    m_locationMode.set(LOCATION_CURRENT, LOCATION_ID_NONE);
    m_modeState.enter();
}

void CGSNavCtrl::requestSP_startPendingRoute(const unsigned &id)
{
    CHBTrace trace(&traceInfo);
    trace.info(startPendingRouteFormat, id);
    m_pendingRoute.set(id);
    m_routeGuidance.set(1);
}

void CGSNavCtrl::requestSP_stopRouteGuidance()
{
    CHBTrace trace(&traceInfo);
    trace.info(stopRouteGuidanceText);
    m_routeGuidance.set(0);
}

void CGSNavCtrl::requestSP_getDestinationArea()
{
    CHBTrace trace(&traceInfo);
    trace.info(getDestinationAreaText);
    int token = createToken();
    m_locationMode.command()->setId(token);
    m_locationMode.set(LOCATION_CURRENT, LOCATION_ID_NONE);
    m_getFileState.enter();
}

void CGSNavCtrl::requestSP_setDetour(const int &length)
{
    CHBTrace trace(&traceInfo);
    trace.info(setDetourFormat, length);
    m_detour.set(length);
}

void CGSNavCtrl::requestSP_setRouteOptions(const int &options)
{
    CHBTrace trace(&traceInfo);
    trace.info(setRouteOptionsFormat, options);
    m_routeOptions.set(options);
}

void CGSNavCtrl::requestSP_clearLocation()
{
    CHBTrace trace(&traceInfo);
    trace.info(clearLocationText);
    int token = createToken();
    m_clearDestination.command()->setId(token);
    m_clearDestination.notify();
    m_infoState.enter();
}
