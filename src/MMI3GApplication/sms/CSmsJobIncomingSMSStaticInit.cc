/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08972788 _GLOBAL__I_constructorTrace=0x0897276c _Z41__static_initialization_and_destruction_0ii=0x089726bc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addResultData_genTrace=0x09d05f70 constructorTrace=0x09d05f7c sendAnswerTrace=0x09d05f64 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096f17a4");
extern const char addResultData_genTraceName[] __asm__("s_096f17e0");
extern const char sendAnswerTraceName[] __asm__("s_096f181c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo addResultData_genTrace(addResultData_genTraceName);
CHBTraceInfo sendAnswerTrace(sendAnswerTraceName);
