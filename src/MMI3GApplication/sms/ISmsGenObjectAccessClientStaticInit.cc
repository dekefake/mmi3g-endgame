/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0896ed0c _GLOBAL__I_constructorTrace=0x0896ecf0 _Z41__static_initialization_and_destruction_0ii=0x0896ec64 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d05c70 setSmsControllerTrace=0x09d05c64 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096efdc0");
extern const char setSmsControllerTraceName[] __asm__("s_096efe0c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo setSmsControllerTrace(setSmsControllerTraceName);
