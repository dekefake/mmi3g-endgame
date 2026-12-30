/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_inTrace=0x080d420c _GLOBAL__I_inTrace=0x080d41f0 _Z41__static_initialization_and_destruction_0ii=0x080d40d8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 cGTmcShmDevCtrl_constructorTrace=0x09a6c7c0 inTrace=0x09a6c7d8 outTrace=0x09a6c7cc setCountryCodeCommand=0x09a6c788 setTmcStateCommand=0x09a6c7a4 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char inTraceName[] __asm__("s_093e26dc");
extern const char outTraceName[] __asm__("s_093e2718");
extern const char cGTmcShmDevCtrl_constructorTraceName[] __asm__("s_093e2754");
CHBTraceCommandHandler setTmcStateHandler __asm__("FUN_080d36cc");
extern const char setTmcStateCommandName[] __asm__("s_093e278c");
extern const char setTmcStateCommandHelp[] __asm__("s_093e27a8");
CHBTraceCommandHandler setCountryCodeHandler __asm__("FUN_080d3728");
extern const char setCountryCodeCommandName[] __asm__("s_093e27b8");
extern const char setCountryCodeCommandHelp[] __asm__("s_093e27d8");

CHBTraceInfo inTrace(inTraceName);
CHBTraceInfo outTrace(outTraceName);
CHBTraceInfo cGTmcShmDevCtrl_constructorTrace(cGTmcShmDevCtrl_constructorTraceName);
CHBTraceCommand setTmcStateCommand(setTmcStateHandler, setTmcStateCommandName, setTmcStateCommandHelp);
CHBTraceCommand setCountryCodeCommand(setCountryCodeHandler, setCountryCodeCommandName, setCountryCodeCommandHelp);
