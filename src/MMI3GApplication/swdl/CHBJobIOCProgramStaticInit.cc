/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08fa384c _GLOBAL__I_constructorTrace=0x08fa3830 _Z41__static_initialization_and_destruction_0ii=0x08fa3780 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d77cac destructorTrace=0x09d77ca0 executeTrace=0x09d77c94 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0994bab4");
extern const char destructorTraceName[] __asm__("s_0994baf0");
extern const char executeTraceName[] __asm__("s_0994bb2c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
