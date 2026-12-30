/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_scrollTrace=0x0935ea54 _GLOBAL__I_scrollTrace=0x0935ea38 _Z41__static_initialization_and_destruction_0ii=0x0935e96c _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processTimerTrace=0x09d8bdb0 scrollTrace=0x09d8bdbc */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char scrollTraceName[] __asm__("s_09a16dbc");
extern const char processTimerTraceName[] __asm__("s_09a16dfc");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo scrollTrace(scrollTraceName);
CHBTraceInfo processTimerTrace(processTimerTraceName);
