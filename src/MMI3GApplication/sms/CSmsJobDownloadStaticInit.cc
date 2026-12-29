/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0896e544 _GLOBAL__I_constructorTrace=0x0896e528 _Z41__static_initialization_and_destruction_0ii=0x0896e3ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addResultData_genTrace=0x09d05bf8 addResultData_propTrace=0x09d05be0 addResultData_supTrace=0x09d05bec addResultData_switchTrace=0x09d05bd4 constructorTrace=0x09d05c04 sendAnswerTrace=0x09d05bc8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096ef950");
extern const char addResultData_genTraceName[] __asm__("s_096ef988");
extern const char addResultData_supTraceName[] __asm__("s_096ef9c0");
extern const char addResultData_propTraceName[] __asm__("s_096ef9f8");
extern const char addResultData_switchTraceName[] __asm__("s_096efa30");
extern const char sendAnswerTraceName[] __asm__("s_096efa6c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo addResultData_genTrace(addResultData_genTraceName);
CHBTraceInfo addResultData_supTrace(addResultData_supTraceName);
CHBTraceInfo addResultData_propTrace(addResultData_propTraceName);
CHBTraceInfo addResultData_switchTrace(addResultData_switchTraceName);
CHBTraceInfo sendAnswerTrace(sendAnswerTraceName);
