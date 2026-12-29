/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CTmcStorage.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceCTmcLogIsEnabled __asm__("d_09a6cb6c");

int CTmcLog::isEnabled() const
{
    CHBTrace trace(&traceCTmcLogIsEnabled);
    if (trace.isEnabled(8))
        return 1;
    return 0;
}
