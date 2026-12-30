/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setLanguageCommand=0x08585fb4 _GLOBAL__I_setLanguageCommand=0x08585f98 _Z41__static_initialization_and_destruction_0ii=0x08585d90 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 debugTrace=0x09ce0b50 inTrace=0x09ce0b68 outTrace=0x09ce0b5c setLanguageCommand=0x09ce0b84 strLanguageParameter=0x09ce0b74 */
#include "CHBTraceCommand.h"
#include "CHBTraceInfo.h"

CHBTraceCommandHandler setLanguageHandler __asm__("FUN_08585ad0");
extern const char setLanguageCommandName[] __asm__("s_0956ce90");
extern const char setLanguageCommandHelp[] __asm__("s_0956cecc");
extern const char strLanguageName[] __asm__("s_0956cedc");
extern const char inTraceName[] __asm__("s_0956cee8");
extern const char outTraceName[] __asm__("s_0956cf1c");
extern const char debugTraceName[] __asm__("s_0956cf50");

CHBTraceCommand setLanguageCommand(setLanguageHandler, setLanguageCommandName, setLanguageCommandHelp);
CHBTraceCommandParameter strLanguageParameter(setLanguageCommand, strLanguageName, 2);
CHBTraceInfo inTrace(inTraceName);
CHBTraceInfo outTrace(outTraceName);
CHBTraceInfo debugTrace(debugTraceName);
