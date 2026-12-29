/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_startTrace=0x0935d7f4 _GLOBAL__I_startTrace=0x0935d7d8 _Z41__static_initialization_and_destruction_0ii=0x0935d70c _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTrace=0x09d8bd5c startTrace=0x09d8bd68 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char startTraceName[] __asm__("s_09a16948");
extern const char processEventTraceName[] __asm__("s_09a1697c");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo startTrace(startTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
