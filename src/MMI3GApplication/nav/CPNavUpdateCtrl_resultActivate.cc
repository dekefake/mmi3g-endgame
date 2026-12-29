/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CPNavUpdateCtrl.h"

enum { ACTIVATION_FINISHED = 3 };
enum { UPDATE_ACTIVATED = 2 };

extern const CHBTraceInfo traceActivate __asm__("d_09ce0e14");
extern const char sResultActivate[] __asm__("s_09571e9c");

void CPNavUpdateCtrl::reportActivationResult(CDBErrorBits errors, int state)
{
    CHBTrace trace(&traceActivate);
    sendFinalizeResult(state == ACTIVATION_FINISHED);
    if (trace.isEnabled(64))
        trace.debug(sResultActivate, state);
    resultAutomaticCheck(errors, state);
    m_checkRetries = UPDATE_ACTIVATED;
}
