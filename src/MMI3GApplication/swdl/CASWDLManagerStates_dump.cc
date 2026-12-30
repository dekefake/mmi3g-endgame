/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095c8d90 .LC1=0x095c8d38 */
#include "CHBTrace.h"

extern const CHBTraceInfo swdlCASWDLManagerStatesDumpStatesTrace __asm__("d_09ce53fc");

class CASWDLManagerStateMap {
public:
    int find(const unsigned &id) const __asm__("FUN_086ccca8");
    int &valueAt(int index) __asm__("FUN_086cc7f8");
};

class CASWDLManagerStates {
public:
    void dumpState(unsigned id) __asm__("FUN_086cccec");

private:
    int m_0;
    CASWDLManagerStateMap m_states;
};

void CASWDLManagerStates::dumpState(unsigned id)
{
    CHBTrace trace(&swdlCASWDLManagerStatesDumpStatesTrace);
    int index = m_states.find(id);
    if (index == -1)
        trace.error("CASWDLManagerStates::dumpState %x: not found!", id);
    else if (trace.isEnabled(64))
        trace.debug("CASWDLManagerStates::dumpStates %x: %d", id, m_states.valueAt(index));
}
