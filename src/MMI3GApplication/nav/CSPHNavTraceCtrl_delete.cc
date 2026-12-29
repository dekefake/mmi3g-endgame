/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSPHNavTraceCtrl.h"

extern const CHBTraceInfo traceTraceCtrl __asm__("d_09ce1244");
extern const char sNotOperable[] __asm__("s_09573788");
extern const char sRequestTrDeleteTrace[] __asm__("s_095737e0");
extern const char sRequestTrDeleteAllTraces[] __asm__("s_0957380c");

void CSPHNavTraceCtrl::requestTrDeleteTrace(const int &traceID)
{
    CHBTrace trace(&traceTraceCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRequestTrDeleteTrace);
    if (m_operable) {
        m_fsm->m_deleteTraceID = traceID;
        m_fsm->requestDeleteTrace();
    } else if (trace.isEnabled(2)) {
        trace.critical(sNotOperable);
    }
}

void CSPHNavTraceCtrl::requestTrDeleteAllTraces()
{
    CHBTrace trace(&traceTraceCtrl);
    if (trace.isEnabled(64))
        trace.debug(sRequestTrDeleteAllTraces);
    if (m_operable)
        m_fsm->requestDeleteAllTraces();
    else if (trace.isEnabled(2))
        trace.critical(sNotOperable);
}
