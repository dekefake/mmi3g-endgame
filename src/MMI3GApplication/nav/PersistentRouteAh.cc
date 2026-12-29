/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN12CNavLocationC1ERKS_=0x08343194 _ZN12CNavLocationD1Ev=0x080ff20c _ZN15CNavRouteRecordC1Ev=0x08569e24 _ZN15CNavRouteRecordD1Ev=0x08569dd8 */
#include "PersistentRouteAh.h"

extern const CHBTraceInfo tracePersistentRouteAh __asm__("d_09ce13cc");
extern const CHBTraceInfo tracePersistentRouteAhResponse __asm__("d_09ce13c0");
extern const char sPrepareLdforGetDetails[] __asm__("s_09576480");
extern const char sEmpty[] __asm__("s_095764b4");
extern const char sMakeRoutePersistent[] __asm__("s_095764b8");
extern const char sRoutePoint[] __asm__("s_095764ec");
extern const char sRmSizeInvalid[] __asm__("s_095764fc");
extern const char sRequestLI_GetDetails[] __asm__("s_09576538");
extern const char sSetRmPersistentRoute[] __asm__("s_09576584");


void PersistentRouteAh::prepareLdforGetDetails(CNavLocation &location)
{
    CHBTrace trace(&tracePersistentRouteAh);
    if (trace.isEnabled(64))
        trace.debug(sPrepareLdforGetDetails, location.toString().c_str());
    if (location.contains(NAV_LD_GEO_POS) && location.contains(NAV_LD_STREET) && !location.contains(NAV_LD_CROSSING))
        location.addDetail(sEmpty);
    if (location.contains(NAV_LD_GEO_POS) && location.contains(NAV_LD_TOWN) && !location.contains(NAV_LD_STREET)) {
        location.remove(NAV_LD_TOWN);
        location.remove(NAV_LD_DETAIL);
    }
}

void PersistentRouteAh::makeRoutePersistent(const CNavRoute &route, const int &index)
{
    CHBTrace trace(&tracePersistentRouteAh);
    if (trace.isEnabled(8)) {
        if (trace.isEnabled(64))
            trace.debug(sMakeRoutePersistent);
        for (int i = 0; i < route.size(); i++) {
            if (trace.isEnabled(64))
                trace.debug(sRoutePoint, i, route.size() - 1, route.at(i).toString().c_str());
        }
    }
    int state;
    int size = m_listener->m_routeMemory->getRmSize(state);
    if (state == NAV_STATE_VALID) {
        if (size == 1)
            m_listener->m_routeMemory->requestRmRouteReplace(m_listener->routeMemoryListener(), 0, route, index, 0, sEmpty, 0);
        else
            m_listener->m_routeMemory->requestRmRouteAdd(m_listener->routeMemoryListener(), route, index, 0, sEmpty, 0, 0);
    } else if (trace.isEnabled(2)) {
        trace.critical(sRmSizeInvalid);
    }
}

void PersistentRouteAh::requestLI_GetDetailsForRmMakeRoutePersistent(const CNavLocation &location)
{
    CHBTrace trace(&tracePersistentRouteAh);
    if (trace.isEnabled(64))
        trace.debug(sRequestLI_GetDetails, location.toString().c_str());
    CNavLocation details(location);
    prepareLdforGetDetails(details);
    m_listener->m_navApp->requestLI_GetDetails(m_listener->navAppListener(), details);
}

void PersistentRouteAh::setRmPersistentRouteAndResponseRmMakeRoutePersistentResult(const CNavRoute &route, const int &status, const int &result)
{
    CHBTrace trace(&tracePersistentRouteAhResponse);
    if (trace.isEnabled(64))
        trace.debug(sSetRmPersistentRoute);
    CNavRouteRecord record;
    record.setRoute(route);
    record.m_status = status;
    m_ctrl->updateRmPersistentRoute(record);
    m_ctrl->responseRmMakeRoutePersistentResult(result);
}
