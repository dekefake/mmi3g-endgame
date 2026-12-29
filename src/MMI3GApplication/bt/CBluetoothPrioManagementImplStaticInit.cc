/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0880f68c _GLOBAL__I_constructorTrace=0x0880f670 _Z41__static_initialization_and_destruction_0ii=0x0880f334 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 callbackTrace=0x09cfc198 connectionChangeFinishedTrace=0x09cfc144 connectionChangeTrace=0x09cfc15c connectionEvaluatedTrace=0x09cfc150 constructorTrace=0x09cfc1a4 enableSimStateReportingTrace=0x09cfc108 evaluateTelDeviceTrace=0x09cfc180 invalidateSimStateTrace=0x09cfc174 processEventTimerTrace=0x09cfc120 requestSimCardStatusChangedCommand=0x09cfc0e0 requestSimCardStatusChangedTrace=0x09cfc18c requestTelPowerTrace=0x09cfc0fc setActiveTelDeviceAddrTrace=0x09cfc138 setTelPowerTrace=0x09cfc114 simStateParameter=0x09cfc0c0 telDeviceParameter=0x09cfc0d0 updateTelephoneConnectionTrace=0x09cfc12c validateSimStateTrace=0x09cfc168 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_0965064c");
extern const char callbackTraceName[] __asm__("s_096506ac");
extern const char requestSimCardStatusChangedTraceName[] __asm__("s_096506f8");
extern const char evaluateTelDeviceTraceName[] __asm__("s_09650754");
extern const char invalidateSimStateTraceName[] __asm__("s_096507a8");
extern const char validateSimStateTraceName[] __asm__("s_096507fc");
extern const char connectionChangeTraceName[] __asm__("s_09650850");
extern const char connectionEvaluatedTraceName[] __asm__("s_096508a4");
extern const char connectionChangeFinishedTraceName[] __asm__("s_096508f8");
extern const char setActiveTelDeviceAddrTraceName[] __asm__("s_09650954");
extern const char updateTelephoneConnectionTraceName[] __asm__("s_096509ac");
extern const char processEventTimerTraceName[] __asm__("s_09650a08");
extern const char setTelPowerTraceName[] __asm__("s_09650a5c");
extern const char enableSimStateReportingTraceName[] __asm__("s_09650aa8");
extern const char requestTelPowerTraceName[] __asm__("s_09650b00");
CHBTraceCommandHandler requestSimCardStatusChangedHandler __asm__("FUN_0880df6c");
extern const char requestSimCardStatusChangedCommandName[] __asm__("s_09650b50");
extern const char requestSimCardStatusChangedCommandHelp[] __asm__("s_09650b90");
extern const char telDeviceName[] __asm__("s_09650bd8");
extern const char simStateName[] __asm__("s_09650be4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo callbackTrace(callbackTraceName);
CHBTraceInfo requestSimCardStatusChangedTrace(requestSimCardStatusChangedTraceName);
CHBTraceInfo evaluateTelDeviceTrace(evaluateTelDeviceTraceName);
CHBTraceInfo invalidateSimStateTrace(invalidateSimStateTraceName);
CHBTraceInfo validateSimStateTrace(validateSimStateTraceName);
CHBTraceInfo connectionChangeTrace(connectionChangeTraceName);
CHBTraceInfo connectionEvaluatedTrace(connectionEvaluatedTraceName);
CHBTraceInfo connectionChangeFinishedTrace(connectionChangeFinishedTraceName);
CHBTraceInfo setActiveTelDeviceAddrTrace(setActiveTelDeviceAddrTraceName);
CHBTraceInfo updateTelephoneConnectionTrace(updateTelephoneConnectionTraceName);
CHBTraceInfo processEventTimerTrace(processEventTimerTraceName);
CHBTraceInfo setTelPowerTrace(setTelPowerTraceName);
CHBTraceInfo enableSimStateReportingTrace(enableSimStateReportingTraceName);
CHBTraceInfo requestTelPowerTrace(requestTelPowerTraceName);
CHBTraceCommand requestSimCardStatusChangedCommand(requestSimCardStatusChangedHandler, requestSimCardStatusChangedCommandName, requestSimCardStatusChangedCommandHelp);
CHBTraceCommandParameter telDeviceParameter(requestSimCardStatusChangedCommand, telDeviceName, 2);
CHBTraceCommandParameter simStateParameter(requestSimCardStatusChangedCommand, simStateName, 2);
