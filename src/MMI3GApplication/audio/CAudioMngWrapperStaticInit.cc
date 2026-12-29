/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_globalTrace=0x08366150 _GLOBAL__I_globalTrace=0x08366134 _Z41__static_initialization_and_destruction_0ii=0x08366094 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 globalTrace=0x09cd9120 resetAMCommand=0x09cd9104 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char globalTraceName[] __asm__("s_09494ad4");
CHBTraceCommandHandler resetAMHandler __asm__("FUN_08365c60");
extern const char resetAMCommandName[] __asm__("s_09494b04");
extern const char resetAMCommandHelp[] __asm__("s_09494b28");

CHBTraceInfo globalTrace(globalTraceName);
CHBTraceCommand resetAMCommand(resetAMHandler, resetAMCommandName, resetAMCommandHelp);
