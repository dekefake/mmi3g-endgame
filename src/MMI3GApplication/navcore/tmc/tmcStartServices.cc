/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcSourceSelection.h"

void updateServices(TmcSourceSelection *selection, void *state, int time, int services) __asm__("FUN_0825d43c");

struct STmcServiceStates {
    int m_states[4][5];
    int m_80;
    int m_isStarted;
};

void tmcStartServices(TmcSourceSelection *selection, int time, int available, int active, int kind,
    int services) __asm__("FUN_0825d524");
void tmcStartServices(TmcSourceSelection *selection, int time, int available, int active, int kind, int services)
{
    STmcServiceStates *states = (STmcServiceStates *)selection;
    if (states->m_isStarted) {
        updateServices(selection, states->m_states[0], time, available);
        updateServices(selection, states->m_states[1], time, active);
        updateServices(selection, states->m_states[2], time, kind);
        updateServices(selection, states->m_states[3], time, services);
    }
}
