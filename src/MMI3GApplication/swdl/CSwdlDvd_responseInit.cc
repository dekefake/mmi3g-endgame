/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSwdlDvd.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceCSwdlDvdResponseInit __asm__("d_09ce4e8c");

void CSwdlDvd::responseInit()
{
    CHBTrace trace(&traceCSwdlDvdResponseInit);
    m_initialized = 1;
    m_timer.stop();
    request(-2147483643, 0);
    request(-2147483647, 1);
    m_timer.start(3000, 20);
}
