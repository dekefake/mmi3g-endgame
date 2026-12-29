/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_executeTrace=0x08fa6744 _GLOBAL__I_executeTrace=0x08fa6728 _Z41__static_initialization_and_destruction_0ii=0x08fa65d4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeTrace=0x09d77ffc initTrace=0x09d77ff0 */
#include "CHBTraceInfo.h"

extern const char executeTraceName[] __asm__("s_0994d9f4");
extern const char initTraceName[] __asm__("s_0994da2c");

CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo initTrace(initTraceName);
