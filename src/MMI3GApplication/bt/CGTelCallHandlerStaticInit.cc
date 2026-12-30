/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0841371c _GLOBAL__I_constructorTrace=0x08413700 _Z41__static_initialization_and_destruction_0ii=0x08413660 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 constructorTrace=0x09cdb4c4 dumpCallHandlerStateCommand=0x09cdb4a8 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_0950ae70");
CHBTraceCommandHandler dumpCallHandlerStateHandler __asm__("FUN_0840f388");
extern const char dumpCallHandlerStateCommandName[] __asm__("s_0950aeb8");
extern const char dumpCallHandlerStateCommandHelp[] __asm__("s_0950aed8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceCommand dumpCallHandlerStateCommand(dumpCallHandlerStateHandler, dumpCallHandlerStateCommandName, dumpCallHandlerStateCommandHelp);
