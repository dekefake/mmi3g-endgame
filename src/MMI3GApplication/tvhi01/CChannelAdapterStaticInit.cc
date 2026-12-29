/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08faa26c _GLOBAL__I_constructorTrace=0x08faa250 _Z41__static_initialization_and_destruction_0ii=0x08faa1c4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d780a4 processEventTrace=0x09d78098 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0994fa00");
extern const char processEventTraceName[] __asm__("s_0994fa44");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
