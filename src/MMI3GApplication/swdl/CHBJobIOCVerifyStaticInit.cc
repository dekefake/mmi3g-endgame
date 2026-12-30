/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08fa3568 _GLOBAL__I_constructorTrace=0x08fa354c _Z41__static_initialization_and_destruction_0ii=0x08fa349c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d77c88 destructorTrace=0x09d77c7c executeTrace=0x09d77c70 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0994b95c");
extern const char destructorTraceName[] __asm__("s_0994b998");
extern const char executeTraceName[] __asm__("s_0994b9d4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
