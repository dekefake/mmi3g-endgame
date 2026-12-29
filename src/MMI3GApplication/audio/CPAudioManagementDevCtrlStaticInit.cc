/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_specificTrace=0x08368a4c _GLOBAL__I_specificTrace=0x08368a30 _Z41__static_initialization_and_destruction_0ii=0x08368930 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 incVolumeCommand=0x09cd912c moveLensesStateCommand=0x09cd9164 setRightHandCarCommand=0x09cd9148 specificTrace=0x09cd9180 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char specificTraceName[] __asm__("s_0949656c");
CHBTraceCommandHandler moveLensesStateHandler __asm__("FUN_083687a4");
extern const char moveLensesStateCommandName[] __asm__("s_094965ac");
extern const char moveLensesStateCommandHelp[] __asm__("s_094965d8");
CHBTraceCommandHandler setRightHandCarHandler __asm__("FUN_08368814");
extern const char setRightHandCarCommandName[] __asm__("s_094965e8");
extern const char setRightHandCarCommandHelp[] __asm__("s_09496614");
CHBTraceCommandHandler incVolumeHandler __asm__("FUN_083688a8");
extern const char incVolumeCommandName[] __asm__("s_09496624");
extern const char incVolumeCommandHelp[] __asm__("s_09496648");

CHBTraceInfo specificTrace(specificTraceName);
CHBTraceCommand moveLensesStateCommand(moveLensesStateHandler, moveLensesStateCommandName, moveLensesStateCommandHelp);
CHBTraceCommand setRightHandCarCommand(setRightHandCarHandler, setRightHandCarCommandName, setRightHandCarCommandHelp);
CHBTraceCommand incVolumeCommand(incVolumeHandler, incVolumeCommandName, incVolumeCommandHelp);
