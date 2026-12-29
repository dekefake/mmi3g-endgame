/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dummyCommand=0x0807c00c _GLOBAL__I_dummyCommand=0x0807bff0 _Z41__static_initialization_and_destruction_0ii=0x0807bf88 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 dummyCommand=0x09a6b538 */
#include "CHBTraceCommand.h"

CHBTraceCommandHandler dummyHandler __asm__("FUN_0807bda0");
extern const char dummyCommandName[] __asm__("s_093d5790");

CHBTraceCommand dummyCommand(dummyHandler, dummyCommandName, dummyCommandName);
