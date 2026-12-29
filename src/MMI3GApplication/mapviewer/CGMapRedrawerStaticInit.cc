/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_startRedrawTrace=0x0935f3d4 _GLOBAL__I_startRedrawTrace=0x0935f3b8 _Z41__static_initialization_and_destruction_0ii=0x0935f2c8 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processTimerTrace=0x09d8bdec startRedrawTrace=0x09d8be04 stopRedrawTrace=0x09d8bdf8 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char startRedrawTraceName[] __asm__("s_09a16ffc");
extern const char stopRedrawTraceName[] __asm__("s_09a1702c");
extern const char processTimerTraceName[] __asm__("s_09a1705c");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo startRedrawTrace(startRedrawTraceName);
CHBTraceInfo stopRedrawTrace(stopRedrawTraceName);
CHBTraceInfo processTimerTrace(processTimerTraceName);
