/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08dd786c _GLOBAL__I_constructorTrace=0x08dd7850 _Z41__static_initialization_and_destruction_0ii=0x08dd77c4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d0fca8 reportRingBreakDiagInfoTrace=0x09d0fc9c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_098535dc");
extern const char reportRingBreakDiagInfoTraceName[] __asm__("s_0985361c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo reportRingBreakDiagInfoTrace(reportRingBreakDiagInfoTraceName);
