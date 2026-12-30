/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_callbacksTrace=0x0881f200 _GLOBAL__I_callbacksTrace=0x0881f1e4 _Z41__static_initialization_and_destruction_0ii=0x0881ef68 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 callbacksTrace=0x09cfc828 gotoHomeUrlCommand=0x09cfc794 languageParameter=0x09cfc7b0 loadUrlCommand=0x09cfc768 mediumParameter=0x09cfc7ec setLanguageCommand=0x09cfc7d0 setMediumCommand=0x09cfc80c valueParameter=0x09cfc7fc valueParameter2=0x09cfc7c0 valueParameter3=0x09cfc784 valueParameter4=0x09cfc758 valueParameter5=0x09cfc748 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char callbacksTraceName[] __asm__("s_09657414");
CHBTraceCommandHandler setMediumHandler __asm__("FUN_0881ec04");
extern const char setMediumCommandName[] __asm__("s_09657448");
extern const char setMediumCommandHelp[] __asm__("s_09657474");
extern const char valueName[] __asm__("s_0965748c");
extern const char mediumName[] __asm__("s_09657494");
CHBTraceCommandHandler setLanguageHandler __asm__("FUN_0881ece0");
extern const char setLanguageCommandName[] __asm__("s_0965749c");
extern const char setLanguageCommandHelp[] __asm__("s_096574cc");
extern const char languageName[] __asm__("s_096574ec");
CHBTraceCommandHandler gotoHomeUrlHandler __asm__("FUN_0881edc4");
extern const char gotoHomeUrlCommandName[] __asm__("s_096574f8");
extern const char gotoHomeUrlCommandHelp[] __asm__("s_09657528");
CHBTraceCommandHandler loadUrlHandler __asm__("FUN_0881ee84");
extern const char loadUrlCommandName[] __asm__("s_09657548");
extern const char loadUrlCommandHelp[] __asm__("s_09657574");
extern const char valueName2[] __asm__("s_09657588");

CHBTraceInfo callbacksTrace(callbacksTraceName);
CHBTraceCommand setMediumCommand(setMediumHandler, setMediumCommandName, setMediumCommandHelp);
CHBTraceCommandParameter valueParameter(setMediumCommand, valueName, 2);
CHBTraceCommandParameter mediumParameter(setMediumCommand, mediumName, 1);
CHBTraceCommand setLanguageCommand(setLanguageHandler, setLanguageCommandName, setLanguageCommandHelp);
CHBTraceCommandParameter valueParameter2(setLanguageCommand, valueName, 2);
CHBTraceCommandParameter languageParameter(setLanguageCommand, languageName, 2);
CHBTraceCommand gotoHomeUrlCommand(gotoHomeUrlHandler, gotoHomeUrlCommandName, gotoHomeUrlCommandHelp);
CHBTraceCommandParameter valueParameter3(gotoHomeUrlCommand, valueName, 2);
CHBTraceCommand loadUrlCommand(loadUrlHandler, loadUrlCommandName, loadUrlCommandHelp);
CHBTraceCommandParameter valueParameter4(loadUrlCommand, valueName, 2);
CHBTraceCommandParameter valueParameter5(loadUrlCommand, valueName2, 2);
