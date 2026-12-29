/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "ImportExportAh.h"
#include "CNavNumberedLists.h"
#include "CSGNavProxies.h"

extern const CHBTraceInfo traceImportExportAh __asm__("d_09ce13f0");
extern const char sSetLastDestinations[] __asm__("s_09576758");
extern const char sSetMemoryTours[] __asm__("s_0957678c");

void ImportExportAh::setLastDestinations(const CNavNumberedDestinations &destinations, const int &status)
{
    CHBTrace trace(&traceImportExportAh);
    if (trace.isEnabled(64))
        trace.debug(sSetLastDestinations, status);
    if (status) {
        if (destinations.count() > 0)
            m_listener->m_navProxy->requestDM_LastDestinations_ReplaceAll(m_listener->navListener(), destinations);
        else
            setStatus(0);
    }
}

void ImportExportAh::setMemoryTours(const CNavRouteDataList &routes, const int &status)
{
    CHBTrace trace(&traceImportExportAh);
    if (trace.isEnabled(64))
        trace.debug(sSetMemoryTours, status, routes.m_count);
    if (status) {
        if (routes.m_count > 0)
            m_listener->m_memoryToursProxy->requestRmPersistentRouteSet(m_listener->routeMemoryListener(), routes);
        else
            setStatus(0);
    }
}
