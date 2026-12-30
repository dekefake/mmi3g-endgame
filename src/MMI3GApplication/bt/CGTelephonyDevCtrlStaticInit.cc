/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08419f50 _GLOBAL__I_constructorTrace=0x08419f34 _Z41__static_initialization_and_destruction_0ii=0x08419e94 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 constructorTrace=0x09cdb510 sGTelephonyCommand=0x09cdb4f4 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_0950c594");
CHBTraceCommandHandler sGTelephonyHandler __asm__("FUN_08419c04");
extern const char sGTelephonyCommandName[] __asm__("s_0950c5e0");
extern const char sGTelephonyCommandHelp[] __asm__("s_0950c610");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceCommand sGTelephonyCommand(sGTelephonyHandler, sGTelephonyCommandName, sGTelephonyCommandHelp);
