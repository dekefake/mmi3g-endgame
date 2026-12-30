/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_doNamingTrace=0x093274e0 _GLOBAL__I_doNamingTrace=0x093274c4 _Z41__static_initialization_and_destruction_0ii=0x09327330 _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 doNamingTrace=0x09d8a70c paramParameter=0x09d8a6e0 resultResult=0x09d8a6d8 setDbgFlagsCommand=0x09d8a6f0 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char doNamingTraceName[] __asm__("s_09a0eb44");
CHBTraceCommandHandler setDbgFlagsHandler __asm__("FUN_09326db8");
extern const char setDbgFlagsCommandName[] __asm__("s_09a0eb78");
extern const char setDbgFlagsCommandHelp[] __asm__("s_09a0eba0");
extern const char paramName[] __asm__("s_09a0eba4");
extern const char resultName[] __asm__("s_09a0ebac");

CHBTraceInfo doNamingTrace(doNamingTraceName);
CHBTraceCommand setDbgFlagsCommand(setDbgFlagsHandler, setDbgFlagsCommandName, setDbgFlagsCommandHelp);
CHBTraceCommandParameter paramParameter(setDbgFlagsCommand, paramName, 1);
CHBTraceArg resultResult(setDbgFlagsCommand, resultName, 1);
