/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_updateTrace=0x0935f08c _GLOBAL__I_updateTrace=0x0935f070 _Z41__static_initialization_and_destruction_0ii=0x0935efcc _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 updateTrace=0x09d8bde0 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char updateTraceName[] __asm__("s_09a16f44");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo updateTrace(updateTraceName);
