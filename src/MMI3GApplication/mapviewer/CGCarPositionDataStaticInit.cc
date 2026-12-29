/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_carUpdateInitTrace=0x08d20b3c _GLOBAL__I_carUpdateInitTrace=0x08d20b20 _Z41__static_initialization_and_destruction_0ii=0x08d20a0c _ZGVN11CGNullPointIiE4nullE=0x09a61774 _ZN11CGNullPointIiE4nullE=0x09a64004 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 carUpdateInLastSecondTrace=0x09d0ce48 carUpdateInitTrace=0x09d0ce54 changeUpdateIntervalTrace=0x09d0ce30 processHydraEventTrace=0x09d0ce3c */
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

extern const char carUpdateInitTraceName[] __asm__("s_09832614");
extern const char carUpdateInLastSecondTraceName[] __asm__("s_09832650");
extern const char processHydraEventTraceName[] __asm__("s_09832694");
extern const char changeUpdateIntervalTraceName[] __asm__("s_098326d4");

template const CGNullPoint<int> CGNullPoint<int>::null;
CHBTraceInfo carUpdateInitTrace(carUpdateInitTraceName);
CHBTraceInfo carUpdateInLastSecondTrace(carUpdateInLastSecondTraceName);
CHBTraceInfo processHydraEventTrace(processHydraEventTraceName);
CHBTraceInfo changeUpdateIntervalTrace(changeUpdateIntervalTraceName);
