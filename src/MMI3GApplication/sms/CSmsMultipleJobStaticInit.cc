/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0896cee4 _GLOBAL__I_constructorTrace=0x0896cec8 _Z41__static_initialization_and_destruction_0ii=0x0896cdf4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addResultData_genTrace=0x09d05af0 constructorTrace=0x09d05afc getJobTrace=0x09d05ad8 sendAnswerTrace=0x09d05ae4 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096ef2c8");
extern const char addResultData_genTraceName[] __asm__("s_096ef300");
extern const char sendAnswerTraceName[] __asm__("s_096ef338");
extern const char getJobTraceName[] __asm__("s_096ef368");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo addResultData_genTrace(addResultData_genTraceName);
CHBTraceInfo sendAnswerTrace(sendAnswerTraceName);
CHBTraceInfo getJobTrace(getJobTraceName);
