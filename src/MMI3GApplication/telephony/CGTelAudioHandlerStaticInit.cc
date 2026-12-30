/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08f8070c _GLOBAL__I_constructorTrace=0x08f806f0 _Z41__static_initialization_and_destruction_0ii=0x08f80650 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 constructorTrace=0x09d76b4c dumpAudioVarsCommand=0x09d76b30 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_09936cec");
CHBTraceCommandHandler dumpAudioVarsHandler __asm__("FUN_08f7fa78");
extern const char dumpAudioVarsCommandName[] __asm__("s_09936d38");
extern const char dumpAudioVarsCommandHelp[] __asm__("s_09936d54");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceCommand dumpAudioVarsCommand(dumpAudioVarsHandler, dumpAudioVarsCommandName, dumpAudioVarsCommandHelp);
