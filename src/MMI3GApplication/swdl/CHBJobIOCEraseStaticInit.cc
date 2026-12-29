/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08fa3b44 _GLOBAL__I_constructorTrace=0x08fa3b28 _Z41__static_initialization_and_destruction_0ii=0x08fa3a78 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d77cd0 destructorTrace=0x09d77cc4 executeTrace=0x09d77cb8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0994bc08");
extern const char destructorTraceName[] __asm__("s_0994bc44");
extern const char executeTraceName[] __asm__("s_0994bc7c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
