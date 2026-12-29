/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_startScrollingTrace=0x08d22358 _GLOBAL__I_startScrollingTrace=0x08d2233c _Z41__static_initialization_and_destruction_0ii=0x08d22204 _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 doStepTrace=0x09d0cff0 processTimeTrace=0x09d0cffc processTimerTrace=0x09d0d008 scrollByIndexTrace=0x09d0cfe4 startScrollingTrace=0x09d0d014 */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char startScrollingTraceName[] __asm__("s_098328d8");
extern const char processTimerTraceName[] __asm__("s_0983290c");
extern const char processTimeTraceName[] __asm__("s_09832940");
extern const char doStepTraceName[] __asm__("s_09832970");
extern const char scrollByIndexTraceName[] __asm__("s_0983299c");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo startScrollingTrace(startScrollingTraceName);
CHBTraceInfo processTimerTrace(processTimerTraceName);
CHBTraceInfo processTimeTrace(processTimeTraceName);
CHBTraceInfo doStepTrace(doStepTraceName);
CHBTraceInfo scrollByIndexTrace(scrollByIndexTraceName);
