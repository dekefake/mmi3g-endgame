/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08441a04 _GLOBAL__I_constructorTrace=0x084419e8 _Z41__static_initialization_and_destruction_0ii=0x08441918 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 constructorTrace=0x09cdc2cc loadParamsFromPersistencyCommand=0x09cdc2b0 resetParamsInPersistencyCommand=0x09cdc294 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_0951aef4");
CHBTraceCommandHandler loadParamsFromPersistencyHandler __asm__("FUN_08441848");
extern const char loadParamsFromPersistencyCommandName[] __asm__("s_0951af38");
extern const char loadParamsFromPersistencyCommandHelp[] __asm__("s_0951af74");
CHBTraceCommandHandler resetParamsInPersistencyHandler __asm__("FUN_084418b0");
extern const char resetParamsInPersistencyCommandName[] __asm__("s_0951af94");
extern const char resetParamsInPersistencyCommandHelp[] __asm__("s_0951afd0");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceCommand loadParamsFromPersistencyCommand(loadParamsFromPersistencyHandler, loadParamsFromPersistencyCommandName, loadParamsFromPersistencyCommandHelp);
CHBTraceCommand resetParamsInPersistencyCommand(resetParamsInPersistencyHandler, resetParamsInPersistencyCommandName, resetParamsInPersistencyCommandHelp);
