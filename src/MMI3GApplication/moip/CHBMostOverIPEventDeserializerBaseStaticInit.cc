/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x08df573c _GLOBAL__I_executeTrace=0x08df5720 _Z41__static_initialization_and_destruction_0ii=0x08df5694 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dumpStatisticsTrace=0x09d10354 executeTrace=0x09d10360 */
#include "CHBTraceInfo.h"

extern const char executeTraceName[] __asm__("s_0985bca8");
extern const char dumpStatisticsTraceName[] __asm__("s_0985bcf8");

CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo dumpStatisticsTrace(dumpStatisticsTraceName);
