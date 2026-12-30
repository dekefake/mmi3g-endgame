/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09334cfc _GLOBAL__I_constructorTrace=0x09334ce0 _Z41__static_initialization_and_destruction_0ii=0x09334a50 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 constructorTrace=0x09d8a82c eventCodeParameter=0x09d8a7c4 processJobEventTrace=0x09d8a7fc processUpdateEventTrace=0x09d8a7f0 processWorkerEventTrace=0x09d8a808 renderTrace=0x09d8a820 resultResult=0x09d8a7bc setDbgFlagCommand=0x09d8a7d4 updateTrace=0x09d8a814 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_09a0f644");
extern const char renderTraceName[] __asm__("s_09a0f67c");
extern const char updateTraceName[] __asm__("s_09a0f6ac");
extern const char processWorkerEventTraceName[] __asm__("s_09a0f6dc");
extern const char processJobEventTraceName[] __asm__("s_09a0f718");
extern const char processUpdateEventTraceName[] __asm__("s_09a0f754");
CHBTraceCommandHandler setDbgFlagHandler __asm__("FUN_093329ac");
extern const char setDbgFlagCommandName[] __asm__("s_09a0f790");
extern const char setDbgFlagCommandHelp[] __asm__("s_09a0f7b4");
extern const char eventCodeName[] __asm__("s_09a0f7e8");
extern const char resultName[] __asm__("s_09a0f7f4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo renderTrace(renderTraceName);
CHBTraceInfo updateTrace(updateTraceName);
CHBTraceInfo processWorkerEventTrace(processWorkerEventTraceName);
CHBTraceInfo processJobEventTrace(processJobEventTraceName);
CHBTraceInfo processUpdateEventTrace(processUpdateEventTraceName);
CHBTraceCommand setDbgFlagCommand(setDbgFlagHandler, setDbgFlagCommandName, setDbgFlagCommandHelp);
CHBTraceCommandParameter eventCodeParameter(setDbgFlagCommand, eventCodeName, 1);
CHBTraceArg resultResult(setDbgFlagCommand, resultName, 1);
