/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN17CGNavAppRouteListC1Ev=0x0813bdbc _ZN17CGNavAppRouteListD1Ev=0x0813b55c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN9CNavRouteC1Ev=0x0833eed4 _ZN9CNavRouteD1Ev=0x0833edd4 */
#include "CGNavAppStateMachines.h"

extern const char s_enteringRicStartGuidance[] __asm__("s_093f7120");
extern const char s_routeCalculationRequiresRT2[] __asm__("s_093f6d4c");
extern const char s_invalidRouteIndex[] __asm__("s_093f7144");
extern const char s_routeHasFailed[] __asm__("s_093f7170");
extern const char s_alternativeRouteNotCalculated[] __asm__("s_093f71c0");
extern const char s_empty[] __asm__("s_093f6d08");
extern const CHBTraceInfo traceStatemachineRIC __asm__("d_09a6daf8");

void CGNavAppRISM::ricStartGuidance(int index)
{
    CHBTrace trace(&traceStatemachineRIC);
    if (trace.isEnabled(64))
        trace.debug(s_enteringRicStartGuidance, index);
    if (!m_ctrl->isRouteCalculationAvailable()) {
        trace.warning(s_routeCalculationRequiresRT2);
        m_ctrl->sendRIC_Result(71, 1, 0, 0);
    }
    CGNavAppRouteList &routes = m_ctrl->m_stub.m_ricRoutes.value();
    if (index >= routes.size()) {
        trace.warning(s_invalidRouteIndex);
        m_ctrl->sendRIC_Result(71, 1, 0, 0);
        return;
    }
    CGNavAppRoute &route = routes.at(index);
    int routeHandle = route.m_routeHandle;
    if (route.hasFailed()) {
        trace.warning(s_routeHasFailed);
        m_ctrl->sendRIC_Result(71, 2, index, route.m_routeHandle);
        return;
    }
    if (route.isCalculated(1)) {
        if (m_useLocation)
            m_ctrl->getLastDestinations()->addLastDestination(m_location, s_empty, 0);
        m_ctrl->getRouteGuidance()->startCalculatedGuidance(route.m_route, route.m_routeHandle, 1);
    } else if (index == 0) {
        stopCalculation();
        if (m_useLocation)
            m_ctrl->getLastDestinations()->addLastDestination(m_location, s_empty, 0);
        m_ctrl->getRouteGuidance()->startGuidance(route.m_route, 1);
    } else {
        trace.warning(s_alternativeRouteNotCalculated);
        m_ctrl->sendRIC_Result(71, 3, index, route.m_routeHandle);
        return;
    }
    m_ctrl->setRIC_ActiveLeg(0);
    m_ctrl->setRIC_CurrentRouteIndex(0);
    m_ctrl->setRIC_Status(0);
    m_ctrl->setRIC_Routes(CGNavAppRouteList());
    setState(0);
    m_previousRoute.set(CNavRoute());
    m_resumeGuidance.set(0);
    m_ctrl->sendRIC_Result(71, 0, index, routeHandle);
}
