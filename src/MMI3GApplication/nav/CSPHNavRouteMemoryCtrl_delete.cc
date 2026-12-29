/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSPHNavRouteMemoryCtrl.h"

extern const CHBTraceInfo traceRouteMemoryCtrl __asm__("d_09ce122c");
extern const char sNotOperable[] __asm__("s_09572de8");
extern const char sRequestRmRouteDelete[] __asm__("s_09572e1c");
extern const char sRequestRmRouteDeleteAll[] __asm__("s_09572e64");
extern const char sRequestRmRouteGet[] __asm__("s_09572ea0");

void CSPHNavRouteMemoryCtrl::requestRmRouteDelete(const int &rmID, const int &routeID)
{
    CHBTrace trace(&traceRouteMemoryCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRequestRmRouteDelete, rmID, routeID);
    if (m_operable) {
        m_fsm->setProxy(getRMProxy(rmID));
        m_fsm->m_deleteRouteID = routeID;
        m_fsm->requestRouteDelete();
    } else if (trace.isEnabled(2)) {
        trace.critical(sNotOperable);
    }
}

void CSPHNavRouteMemoryCtrl::requestRmRouteDeleteAll(const int &rmID)
{
    CHBTrace trace(&traceRouteMemoryCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRequestRmRouteDeleteAll, rmID);
    if (m_operable) {
        m_fsm->setProxy(getRMProxy(rmID));
        m_fsm->requestRouteDeleteAll();
    } else if (trace.isEnabled(2)) {
        trace.critical(sNotOperable);
    }
}

void CSPHNavRouteMemoryCtrl::requestRmRouteGet(const int &rmID, const int &routeID)
{
    CHBTrace trace(&traceRouteMemoryCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRequestRmRouteGet, rmID, routeID);
    if (m_operable) {
        m_fsm->setProxy(getRMProxy(rmID));
        m_fsm->m_getRouteID = routeID;
        m_fsm->requestRouteGetByID();
    } else if (trace.isEnabled(2)) {
        trace.critical(sNotOperable);
    }
}
