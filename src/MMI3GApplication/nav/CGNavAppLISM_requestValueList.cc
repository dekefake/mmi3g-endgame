/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGNavAppLISM.h"

extern const CHBTraceInfo s_trace __asm__("d_09a6db28");

void CGNavAppLISM::requestValueList(const CHBString &text, int direction, int count)
{
    CHBTrace trace(&s_trace);
    m_valueListRequestCount = 0;
    m_direction = direction;
    requestValues(text, direction, count);
}
