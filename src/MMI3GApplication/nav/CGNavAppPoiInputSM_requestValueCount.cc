/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGNavAppPoiInputSM.h"

extern const CHBTraceInfo traceStatemachinePOI __asm__("d_09a6db10");
extern const char textEnteringRequestValueCount[] __asm__("s_093f7ef4");

void CGNavAppPoiInputSM::requestValueCount()
{
    CHBTrace trace(&traceStatemachinePOI);
    if (trace.isEnabled(64))
        trace.debug(textEnteringRequestValueCount);
    if (m_isValueCountUsed) {
        CGNavAppBase *app = m_app;
        m_isValueCountPending = 1;
        app->navDevCtrl()->requestLI_GetValueCount(this, m_state.m_currentLD);
    }
}
