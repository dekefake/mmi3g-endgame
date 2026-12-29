/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0896eba8 _GLOBAL__I_constructorTrace=0x0896eb8c _Z41__static_initialization_and_destruction_0ii=0x0896eadc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addResultDataTrace=0x09d05c40 constructorTrace=0x09d05c58 sendAnswerTrace=0x09d05c4c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096efcc0");
extern const char sendAnswerTraceName[] __asm__("s_096efcec");
extern const char addResultDataTraceName[] __asm__("s_096efd18");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo sendAnswerTrace(sendAnswerTraceName);
CHBTraceInfo addResultDataTrace(addResultDataTraceName);
