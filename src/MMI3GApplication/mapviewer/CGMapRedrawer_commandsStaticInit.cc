/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_enableNamingCommand=0x092a08d8 _GLOBAL__I_enableNamingCommand=0x092a08bc _Z41__static_initialization_and_destruction_0ii=0x092a07ec _ZN11CHBTraceArgC1ER15CHBTraceCommandPKci=0x0807b6ec _ZN11CHBTraceArgD1Ev=0x0807b710 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 enableNamingCommand=0x09d88eac resultResult=0x09d88e94 stateParameter=0x09d88e9c */
#include "CHBTraceCommand.h"

CHBTraceCommandHandler enableNamingHandler __asm__("FUN_092a03a4");
extern const char enableNamingCommandName[] __asm__("s_09a00ff0");
extern const char enableNamingCommandHelp[] __asm__("s_09a01024");
extern const char stateName[] __asm__("s_09a01030");
extern const char resultName[] __asm__("s_09a01038");

CHBTraceCommand enableNamingCommand(enableNamingHandler, enableNamingCommandName, enableNamingCommandHelp);
CHBTraceCommandParameter stateParameter(enableNamingCommand, stateName, 1);
CHBTraceArg resultResult(enableNamingCommand, resultName, 2);
