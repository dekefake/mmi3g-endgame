/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x087ee0d8 _GLOBAL__I_ctorTrace=0x087ee0bc _Z41__static_initialization_and_destruction_0ii=0x087eddb0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 connectTrace=0x09cfb2c4 ctorTrace=0x09cfb2dc delayParameter=0x09cfb1e4 disconnectTrace=0x09cfb2ac dtorTrace=0x09cfb2d0 inputParameter=0x09cfb25c inputParameter2=0x09cfb1f4 outputParameter=0x09cfb24c outputParameter2=0x09cfb220 setDelayTrace=0x09cfb2b8 testconnectCommand=0x09cfb26c testconnectTrace=0x09cfb2a0 testdelayCommand=0x09cfb204 testdelayTrace=0x09cfb288 testdisconnectCommand=0x09cfb230 testdisconnectTrace=0x09cfb294 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char ctorTraceName[] __asm__("s_09634a94");
extern const char dtorTraceName[] __asm__("s_09634ad0");
extern const char connectTraceName[] __asm__("s_09634b0c");
extern const char setDelayTraceName[] __asm__("s_09634b4c");
extern const char disconnectTraceName[] __asm__("s_09634b8c");
extern const char testconnectTraceName[] __asm__("s_09634bd0");
extern const char testdisconnectTraceName[] __asm__("s_09634c14");
extern const char testdelayTraceName[] __asm__("s_09634c5c");
CHBTraceCommandHandler testconnectHandler __asm__("FUN_087edb68");
extern const char testconnectCommandName[] __asm__("s_09634ca0");
extern const char testconnectCommandHelp[] __asm__("s_09634cd8");
extern const char inputName[] __asm__("s_09634ce4");
extern const char outputName[] __asm__("s_09634cec");
CHBTraceCommandHandler testdisconnectHandler __asm__("FUN_087edc48");
extern const char testdisconnectCommandName[] __asm__("s_09634cf4");
extern const char testdisconnectCommandHelp[] __asm__("s_09634d2c");
CHBTraceCommandHandler testdelayHandler __asm__("FUN_087edcf0");
extern const char testdelayCommandName[] __asm__("s_09634d38");
extern const char testdelayCommandHelp[] __asm__("s_09634d6c");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo connectTrace(connectTraceName);
CHBTraceInfo setDelayTrace(setDelayTraceName);
CHBTraceInfo disconnectTrace(disconnectTraceName);
CHBTraceInfo testconnectTrace(testconnectTraceName);
CHBTraceInfo testdisconnectTrace(testdisconnectTraceName);
CHBTraceInfo testdelayTrace(testdelayTraceName);
CHBTraceCommand testconnectCommand(testconnectHandler, testconnectCommandName, testconnectCommandHelp);
CHBTraceCommandParameter inputParameter(testconnectCommand, inputName, 1);
CHBTraceCommandParameter outputParameter(testconnectCommand, outputName, 1);
CHBTraceCommand testdisconnectCommand(testdisconnectHandler, testdisconnectCommandName, testdisconnectCommandHelp);
CHBTraceCommandParameter outputParameter2(testdisconnectCommand, outputName, 1);
CHBTraceCommand testdelayCommand(testdelayHandler, testdelayCommandName, testdelayCommandHelp);
CHBTraceCommandParameter inputParameter2(testdelayCommand, inputName, 1);
CHBTraceCommandParameter delayParameter(testdelayCommand, testdelayCommandHelp, 1);
