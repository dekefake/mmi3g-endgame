/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_callbacksTrace=0x08422ee8 _GLOBAL__I_callbacksTrace=0x08422ecc _Z41__static_initialization_and_destruction_0ii=0x08422bc4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 acceptCallCommand=0x09cdb548 acceptCallHandlingParameter=0x09cdb538 appendDTMFCommand=0x09cdb5dc callbacksTrace=0x09cdb660 iNITPROXYCommand=0x09cdb644 instanceParameter=0x09cdb624 phoneEnableCommand=0x09cdb584 role_nameParameter=0x09cdb634 sendDTMFCommand=0x09cdb608 switchHandsFreeStatusCommand=0x09cdb5b0 typeOfLockCodeParameter=0x09cdb574 unlockCodeParameter=0x09cdb564 valueParameter=0x09cdb5f8 valueParameter2=0x09cdb5cc valueParameter3=0x09cdb5a0 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char callbacksTraceName[] __asm__("s_0950e358");
CHBTraceCommandHandler iNITPROXYHandler __asm__("FUN_08422a10");
extern const char iNITPROXYCommandName[] __asm__("s_0950e388");
extern const char iNITPROXYCommandHelp[] __asm__("s_0950e3b8");
extern const char role_nameName[] __asm__("s_0950e410");
extern const char instanceName[] __asm__("s_0950e41c");
CHBTraceCommandHandler sendDTMFHandler __asm__("FUN_0842261c");
extern const char sendDTMFCommandName[] __asm__("s_0950e428");
extern const char sendDTMFCommandHelp[] __asm__("s_0950e454");
extern const char valueName[] __asm__("s_0950e468");
CHBTraceCommandHandler appendDTMFHandler __asm__("FUN_084226c0");
extern const char appendDTMFCommandName[] __asm__("s_0950e470");
extern const char appendDTMFCommandHelp[] __asm__("s_0950e4a0");
CHBTraceCommandHandler switchHandsFreeStatusHandler __asm__("FUN_08422760");
extern const char switchHandsFreeStatusCommandName[] __asm__("s_0950e4b4");
extern const char switchHandsFreeStatusCommandHelp[] __asm__("s_0950e4f0");
extern const char valueName2[] __asm__("s_0950e554");
CHBTraceCommandHandler phoneEnableHandler __asm__("FUN_08422804");
extern const char phoneEnableCommandName[] __asm__("s_0950e55c");
extern const char phoneEnableCommandHelp[] __asm__("s_0950e58c");
extern const char typeOfLockCodeName[] __asm__("s_0950e5d4");
extern const char unlockCodeName[] __asm__("s_0950e5e4");
CHBTraceCommandHandler acceptCallHandler __asm__("FUN_08422940");
extern const char acceptCallCommandName[] __asm__("s_0950e5f0");
extern const char acceptCallCommandHelp[] __asm__("s_0950e620");
extern const char acceptCallHandlingName[] __asm__("s_0950e6c4");

CHBTraceInfo callbacksTrace(callbacksTraceName);
CHBTraceCommand iNITPROXYCommand(iNITPROXYHandler, iNITPROXYCommandName, iNITPROXYCommandHelp);
CHBTraceCommandParameter role_nameParameter(iNITPROXYCommand, role_nameName, 2);
CHBTraceCommandParameter instanceParameter(iNITPROXYCommand, instanceName, 1);
CHBTraceCommand sendDTMFCommand(sendDTMFHandler, sendDTMFCommandName, sendDTMFCommandHelp);
CHBTraceCommandParameter valueParameter(sendDTMFCommand, valueName, 2);
CHBTraceCommand appendDTMFCommand(appendDTMFHandler, appendDTMFCommandName, appendDTMFCommandHelp);
CHBTraceCommandParameter valueParameter2(appendDTMFCommand, valueName, 2);
CHBTraceCommand switchHandsFreeStatusCommand(switchHandsFreeStatusHandler, switchHandsFreeStatusCommandName, switchHandsFreeStatusCommandHelp);
CHBTraceCommandParameter valueParameter3(switchHandsFreeStatusCommand, valueName2, 1);
CHBTraceCommand phoneEnableCommand(phoneEnableHandler, phoneEnableCommandName, phoneEnableCommandHelp);
CHBTraceCommandParameter typeOfLockCodeParameter(phoneEnableCommand, typeOfLockCodeName, 1);
CHBTraceCommandParameter unlockCodeParameter(phoneEnableCommand, unlockCodeName, 2);
CHBTraceCommand acceptCallCommand(acceptCallHandler, acceptCallCommandName, acceptCallCommandHelp);
CHBTraceCommandParameter acceptCallHandlingParameter(acceptCallCommand, acceptCallHandlingName, 1);
