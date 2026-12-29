/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_callbacksTrace=0x0806b178 _GLOBAL__I_callbacksTrace=0x0806b15c _Z41__static_initialization_and_destruction_0ii=0x0806acd4 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 bLOCKS_FREEResult=0x09a6aff0 bLOCKS_USEDResult=0x09a6afe8 bYTES_FREEResult=0x09a6b000 bYTES_USEDResult=0x09a6aff8 callbacksTrace=0x09a6b0a8 dumpComponentRegistryCommand=0x09a6b070 dumpThreadsCommand=0x09a6b08c extQsizeMaxResult=0x09a6b02c extQsizeResult=0x09a6b03c getQueueStatesCommand=0x09a6b054 intQsizeMaxResult=0x09a6b034 intQsizeResult=0x09a6b044 mAX_FREE_BLOCKResult=0x09a6afe0 memoryInfoCommand=0x09a6b010 tRACE_CPUUsageCommand=0x09a6afbc threadNameResult=0x09a6b04c uSAGEResult=0x09a6afd8 uSAGEResult2=0x09a6af8c vISCOUNTResult=0x09a6af94 valueResult=0x09a6b008 valueResult2=0x09a6afb4 valueResult3=0x09a6afac valueResult4=0x09a6afa4 valueResult5=0x09a6af9c */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char callbacksTraceName[] __asm__("s_093d41f4");
CHBTraceCommandHandler dumpThreadsHandler __asm__("FUN_0806a49c");
extern const char dumpThreadsCommandName[] __asm__("s_093d4224");
extern const char dumpThreadsCommandHelp[] __asm__("s_093d4238");
CHBTraceCommandHandler dumpComponentRegistryHandler __asm__("FUN_0806a5d0");
extern const char dumpComponentRegistryCommandName[] __asm__("s_093d4284");
extern const char dumpComponentRegistryCommandHelp[] __asm__("s_093d42a4");
CHBTraceCommandHandler getQueueStatesHandler __asm__("FUN_0806a704");
extern const char getQueueStatesCommandName[] __asm__("s_093d42d8");
extern const char getQueueStatesCommandHelp[] __asm__("s_093d42f0");
extern const char threadNameName[] __asm__("s_093d4328");
extern const char intQsizeName[] __asm__("s_093d4334");
extern const char extQsizeName[] __asm__("s_093d4340");
extern const char intQsizeMaxName[] __asm__("s_093d434c");
extern const char extQsizeMaxName[] __asm__("s_093d4358");
CHBTraceCommandHandler memoryInfoHandler __asm__("FUN_0806a820");
extern const char memoryInfoCommandName[] __asm__("s_093d4364");
extern const char memoryInfoCommandHelp[] __asm__("s_093d4378");
extern const char valueName[] __asm__("s_093d4390");
extern const char bYTES_FREEName[] __asm__("s_093d4394");
extern const char bYTES_USEDName[] __asm__("s_093d43a0");
extern const char bLOCKS_FREEName[] __asm__("s_093d43ac");
extern const char bLOCKS_USEDName[] __asm__("s_093d43b8");
extern const char mAX_FREE_BLOCKName[] __asm__("s_093d43c4");
extern const char uSAGEName[] __asm__("s_093d43d4");
CHBTraceCommandHandler tRACE_CPUUsageHandler __asm__("FUN_0806a9ec");
extern const char tRACE_CPUUsageCommandName[] __asm__("s_093d43dc");
extern const char tRACE_CPUUsageCommandHelp[] __asm__("s_093d43ec");
extern const char valueName2[] __asm__("s_093d4400");
extern const char valueName3[] __asm__("s_093d4404");
extern const char valueName4[] __asm__("s_093d41b4");
extern const char valueName5[] __asm__("s_093d4408");
extern const char vISCOUNTName[] __asm__("s_093d4410");

CHBTraceInfo callbacksTrace(callbacksTraceName);
CHBTraceCommand dumpThreadsCommand(dumpThreadsHandler, dumpThreadsCommandName, dumpThreadsCommandHelp);
CHBTraceCommand dumpComponentRegistryCommand(dumpComponentRegistryHandler, dumpComponentRegistryCommandName, dumpComponentRegistryCommandHelp);
CHBTraceCommand getQueueStatesCommand(getQueueStatesHandler, getQueueStatesCommandName, getQueueStatesCommandHelp);
CHBTraceArg threadNameResult(getQueueStatesCommand, threadNameName, 2);
CHBTraceArg intQsizeResult(getQueueStatesCommand, intQsizeName, 1);
CHBTraceArg extQsizeResult(getQueueStatesCommand, extQsizeName, 1);
CHBTraceArg intQsizeMaxResult(getQueueStatesCommand, intQsizeMaxName, 1);
CHBTraceArg extQsizeMaxResult(getQueueStatesCommand, extQsizeMaxName, 1);
CHBTraceCommand memoryInfoCommand(memoryInfoHandler, memoryInfoCommandName, memoryInfoCommandHelp);
CHBTraceArg valueResult(memoryInfoCommand, valueName, 1);
CHBTraceArg bYTES_FREEResult(memoryInfoCommand, bYTES_FREEName, 1);
CHBTraceArg bYTES_USEDResult(memoryInfoCommand, bYTES_USEDName, 1);
CHBTraceArg bLOCKS_FREEResult(memoryInfoCommand, bLOCKS_FREEName, 1);
CHBTraceArg bLOCKS_USEDResult(memoryInfoCommand, bLOCKS_USEDName, 1);
CHBTraceArg mAX_FREE_BLOCKResult(memoryInfoCommand, mAX_FREE_BLOCKName, 1);
CHBTraceArg uSAGEResult(memoryInfoCommand, uSAGEName, 1);
CHBTraceCommand tRACE_CPUUsageCommand(tRACE_CPUUsageHandler, tRACE_CPUUsageCommandName, tRACE_CPUUsageCommandHelp);
CHBTraceArg valueResult2(tRACE_CPUUsageCommand, valueName2, 1);
CHBTraceArg valueResult3(tRACE_CPUUsageCommand, valueName3, 1);
CHBTraceArg valueResult4(tRACE_CPUUsageCommand, valueName4, 1);
CHBTraceArg valueResult5(tRACE_CPUUsageCommand, valueName5, 2);
CHBTraceArg vISCOUNTResult(tRACE_CPUUsageCommand, vISCOUNTName, 1);
CHBTraceArg uSAGEResult2(tRACE_CPUUsageCommand, uSAGEName, 1);
