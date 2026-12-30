/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "RouteMemoryAh.h"

extern const CHBTraceInfo traceRouteMemoryAh __asm__("d_09ce1408");
extern const char sSetRouteTitle[] __asm__("s_09576c30");

void RouteMemoryAh::requestRM_SetRouteTitle(CSGNavRouteMemoryProxy *const &proxy, const int &routeID, const CHBString &name)
{
    CHBTrace trace(&traceRouteMemoryAh);
    if (trace.isEnabled(64))
        trace.debug(sSetRouteTitle, routeID, name.c_str());
    proxy->requestRmRouteTitleSet(m_listener, routeID, name);
}
