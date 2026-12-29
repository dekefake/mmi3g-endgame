/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x088d5c00 _GLOBAL__I_constructorTrace=0x088d5be4 _Z41__static_initialization_and_destruction_0ii=0x088d5a6c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d01984 destructorTrace=0x09d01978 executeTrace=0x09d0196c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096a6044");
extern const char destructorTraceName[] __asm__("s_096a6090");
extern const char executeTraceName[] __asm__("s_096a60dc");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
