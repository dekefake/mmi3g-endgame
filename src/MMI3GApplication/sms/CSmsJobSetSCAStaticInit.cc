/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0896d130 _GLOBAL__I_constructorTrace=0x0896d114 _Z41__static_initialization_and_destruction_0ii=0x0896d064 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addResultData_genTrace=0x09d05b14 constructorTrace=0x09d05b20 sendAnswerTrace=0x09d05b08 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096ef3b0");
extern const char addResultData_genTraceName[] __asm__("s_096ef3e4");
extern const char sendAnswerTraceName[] __asm__("s_096ef41c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo addResultData_genTrace(addResultData_genTraceName);
CHBTraceInfo sendAnswerTrace(sendAnswerTraceName);
