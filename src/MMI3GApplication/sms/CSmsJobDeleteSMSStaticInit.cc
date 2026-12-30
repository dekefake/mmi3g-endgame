/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0896d768 _GLOBAL__I_constructorTrace=0x0896d74c _Z41__static_initialization_and_destruction_0ii=0x0896d678 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addResultData_genTrace=0x09d05b68 constructorTrace=0x09d05b74 databaseIDsChangedTrace=0x09d05b50 sendAnswerTrace=0x09d05b5c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096ef5a0");
extern const char addResultData_genTraceName[] __asm__("s_096ef5d8");
extern const char sendAnswerTraceName[] __asm__("s_096ef610");
extern const char databaseIDsChangedTraceName[] __asm__("s_096ef644");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo addResultData_genTrace(addResultData_genTraceName);
CHBTraceInfo sendAnswerTrace(sendAnswerTraceName);
CHBTraceInfo databaseIDsChangedTrace(databaseIDsChangedTraceName);
