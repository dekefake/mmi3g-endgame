/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_resmgrTrace=0x0855c5a0 _GLOBAL__I_resmgrTrace=0x0855c584 _Z41__static_initialization_and_destruction_0ii=0x0855c3a8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 callbackTrace=0x09ce02a8 constructorTrace=0x09ce02d8 paramfunctionParameter=0x09ce027c paramindexParameter=0x09ce026c paramsubindexParameter=0x09ce025c processTrace=0x09ce02c0 requestTrace=0x09ce02cc requestresidCommand=0x09ce028c resmgrTrace=0x09ce02e4 searchTrace=0x09ce02b4 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char resmgrTraceName[] __asm__("s_0955c6b0");
extern const char constructorTraceName[] __asm__("s_0955c6e8");
extern const char requestTraceName[] __asm__("s_0955c724");
extern const char processTraceName[] __asm__("s_0955c75c");
extern const char searchTraceName[] __asm__("s_0955c794");
extern const char callbackTraceName[] __asm__("s_0955c7cc");
CHBTraceCommandHandler requestresidHandler __asm__("FUN_0855c2d4");
extern const char requestresidCommandName[] __asm__("s_0955c808");
extern const char requestresidCommandHelp[] __asm__("s_0955c834");
extern const char paramfunctionName[] __asm__("s_0955c844");
extern const char paramindexName[] __asm__("s_0955c854");
extern const char paramsubindexName[] __asm__("s_0955c860");

CHBTraceInfo resmgrTrace(resmgrTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo processTrace(processTraceName);
CHBTraceInfo searchTrace(searchTraceName);
CHBTraceInfo callbackTrace(callbackTraceName);
CHBTraceCommand requestresidCommand(requestresidHandler, requestresidCommandName, requestresidCommandHelp);
CHBTraceCommandParameter paramfunctionParameter(requestresidCommand, paramfunctionName, 1);
CHBTraceCommandParameter paramindexParameter(requestresidCommand, paramindexName, 1);
CHBTraceCommandParameter paramsubindexParameter(requestresidCommand, paramsubindexName, 1);
