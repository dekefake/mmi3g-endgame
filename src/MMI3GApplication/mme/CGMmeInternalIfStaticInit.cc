/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestTrace=0x083d5f60 _GLOBAL__I_requestTrace=0x083d5f44 _Z41__static_initialization_and_destruction_0ii=0x083d5e48 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 changeStateCommand=0x09cda108 mmeDevCtrlString=0x09cda0f4 newStateParameter=0x09cda0f8 requestTrace=0x09cda124 */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CHBTraceCommand.h"

extern const char requestTraceName[] __asm__("s_094f938c");
extern const char mmeDevCtrlText[] __asm__("s_094f93c0");
CHBTraceCommandHandler changeStateHandler __asm__("FUN_083d5de0");
extern const char changeStateCommandName[] __asm__("s_094f93cc");
extern const char changeStateCommandHelp[] __asm__("s_094f93ec");
extern const char newStateName[] __asm__("s_094f9418");

CHBTraceInfo requestTrace(requestTraceName);
CHBString mmeDevCtrlString(mmeDevCtrlText);
CHBTraceCommand changeStateCommand(changeStateHandler, changeStateCommandName, changeStateCommandHelp);
CHBTraceCommandParameter newStateParameter(changeStateCommand, newStateName, 1);
