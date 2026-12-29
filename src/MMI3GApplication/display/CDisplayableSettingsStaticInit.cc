/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x085f057c _GLOBAL__I_ctorTrace=0x085f0560 _Z41__static_initialization_and_destruction_0ii=0x085f0424 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 assignment_opTrace=0x09ce2754 ctorTrace=0x09ce276c dtorTrace=0x09ce2760 getDisplayIDTrace=0x09ce2748 opacityAbsToPercentageTrace=0x09ce2730 opacityPercentageToAbsTrace=0x09ce273c */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_09599804");
extern const char dtorTraceName[] __asm__("s_09599848");
extern const char assignment_opTraceName[] __asm__("s_0959988c");
extern const char getDisplayIDTraceName[] __asm__("s_095998dc");
extern const char opacityPercentageToAbsTraceName[] __asm__("s_09599928");
extern const char opacityAbsToPercentageTraceName[] __asm__("s_09599980");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo assignment_opTrace(assignment_opTraceName);
CHBTraceInfo getDisplayIDTrace(getDisplayIDTraceName);
CHBTraceInfo opacityPercentageToAbsTrace(opacityPercentageToAbsTraceName);
CHBTraceInfo opacityAbsToPercentageTrace(opacityAbsToPercentageTraceName);
