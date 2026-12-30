/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestReadIntTrace=0x08929f68 _GLOBAL__I_requestReadIntTrace=0x08929f4c _Z41__static_initialization_and_destruction_0ii=0x08929ec0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d04480 requestReadIntTrace=0x09d0448c */
#include "CHBTraceInfo.h"

extern const char requestReadIntTraceName[] __asm__("s_096d4b9c");
extern const char constructorTraceName[] __asm__("s_096d4bf4");

CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
