/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0896d430 _GLOBAL__I_constructorTrace=0x0896d414 _Z41__static_initialization_and_destruction_0ii=0x0896d364 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addResultData_genTrace=0x09d05b38 constructorTrace=0x09d05b44 sendAnswerTrace=0x09d05b2c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096ef47c");
extern const char addResultData_genTraceName[] __asm__("s_096ef4bc");
extern const char sendAnswerTraceName[] __asm__("s_096ef4f8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo addResultData_genTrace(addResultData_genTraceName);
CHBTraceInfo sendAnswerTrace(sendAnswerTraceName);
