/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN15CNavRouteRecordC1Ev=0x08569e24 _ZN15CNavRouteRecordD1Ev=0x08569dd8 */
#include "RouteMemoryAh.h"

extern const CHBTraceInfo traceRouteMemoryAh __asm__("d_09ce1408");
extern const CHBTraceInfo traceRouteMemoryAhResponse __asm__("d_09ce13fc");
extern const char sRequestRmRouteAdd[] __asm__("s_09576b68");
extern const char sResponseRmRouteGetResult[] __asm__("s_09576d70");


void RouteMemoryAh::requestRmRouteAdd(CSGNavRouteMemoryProxy *const &proxy, const CNavRoute &route, const CHBString &name)
{
    CHBTrace trace(&traceRouteMemoryAh);
    if (trace.isEnabled(64))
        trace.debug(sRequestRmRouteAdd, name.c_str(), route.toString().c_str());
    proxy->requestRmRouteAdd(m_listener, route, 0, 0, name, 0, -1);
}

void RouteMemoryAh::responseRmRouteGetResult(const int &resultCode, const CNavRoute &route)
{
    CHBTrace trace(&traceRouteMemoryAhResponse);
    if (trace.isEnabled(64))
        trace.debug(sResponseRmRouteGetResult, resultCode, route.toString().c_str());
    CNavRouteRecord record;
    record.setRoute(route);
    m_ctrl->responseRmRouteGetResult(resultCode, record);
}
