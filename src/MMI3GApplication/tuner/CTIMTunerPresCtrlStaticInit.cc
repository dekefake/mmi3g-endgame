/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x089a73e8 _GLOBAL__I_constructorTrace=0x089a73cc _Z41__static_initialization_and_destruction_0ii=0x089a6ec0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 constructorTrace=0x09d07c6c fastBackwardMessageTrace=0x09d07b7c fastForwardMessageTrace=0x09d07b88 paramCommandParameter=0x09d07b20 paramParam1Parameter=0x09d07b10 paramParam2Parameter=0x09d07b00 pauseMessageTrace=0x09d07b94 playMessageTrace=0x09d07ba0 printDebugHelpTrace=0x09d07b4c printMessageListTrace=0x09d07b58 processCSPHCarKombiNotificationEventTrace=0x09d07c48 processDeviceConnectedTrace=0x09d07c18 processDeviceDisconnectedTrace=0x09d07c0c processLogDevInfoEventTrace=0x09d07c60 processResultTIMPlaybackTrace=0x09d07bb8 processStatusTIMMemoUsageTrace=0x09d07bdc processStatusTIMMessageFrequencyListTrace=0x09d07bd0 processStatusTIMMessageListTrace=0x09d07bf4 processStatusTIMRecordTimerTrace=0x09d07be8 processStatusTIMRecordingSettingsTrace=0x09d07bc4 processStatusTIMStatusTrace=0x09d07c00 processTimerEventTrace=0x09d07c54 registerAudioSourcesTrace=0x09d07b64 requestPlaybackTrace=0x09d07c3c requestSetTimerTrace=0x09d07c30 requestTriggerDebugCommandTrace=0x09d07c24 stopMessageTrace=0x09d07bac triggerdebugcommandCommand=0x09d07b30 updateStatusTrace=0x09d07b70 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const char constructorTraceName[] __asm__("s_0970ef58");
extern const char processLogDevInfoEventTraceName[] __asm__("s_0970ef98");
extern const char processTimerEventTraceName[] __asm__("s_0970efe4");
extern const char processCSPHCarKombiNotificationEventTraceName[] __asm__("s_0970f02c");
extern const char requestPlaybackTraceName[] __asm__("s_0970f088");
extern const char requestSetTimerTraceName[] __asm__("s_0970f0cc");
extern const char requestTriggerDebugCommandTraceName[] __asm__("s_0970f110");
extern const char processDeviceConnectedTraceName[] __asm__("s_0970f160");
extern const char processDeviceDisconnectedTraceName[] __asm__("s_0970f1ac");
extern const char processStatusTIMStatusTraceName[] __asm__("s_0970f1fc");
extern const char processStatusTIMMessageListTraceName[] __asm__("s_0970f248");
extern const char processStatusTIMRecordTimerTraceName[] __asm__("s_0970f298");
extern const char processStatusTIMMemoUsageTraceName[] __asm__("s_0970f2e8");
extern const char processStatusTIMMessageFrequencyListTraceName[] __asm__("s_0970f338");
extern const char processStatusTIMRecordingSettingsTraceName[] __asm__("s_0970f394");
extern const char processResultTIMPlaybackTraceName[] __asm__("s_0970f3ec");
extern const char stopMessageTraceName[] __asm__("s_0970f43c");
extern const char playMessageTraceName[] __asm__("s_0970f47c");
extern const char pauseMessageTraceName[] __asm__("s_0970f4bc");
extern const char fastForwardMessageTraceName[] __asm__("s_0970f500");
extern const char fastBackwardMessageTraceName[] __asm__("s_0970f548");
extern const char updateStatusTraceName[] __asm__("s_0970f590");
extern const char registerAudioSourcesTraceName[] __asm__("s_0970f5d4");
extern const char printMessageListTraceName[] __asm__("s_0970f620");
extern const char printDebugHelpTraceName[] __asm__("s_0970f668");
CHBTraceCommandHandler triggerdebugcommandHandler __asm__("FUN_089a4b60");
extern const char triggerdebugcommandCommandName[] __asm__("s_0970f6ac");
extern const char triggerdebugcommandCommandHelp[] __asm__("s_0970f6e4");
extern const char paramCommandName[] __asm__("s_0970f6f8");
extern const char paramParam1Name[] __asm__("s_0970f708");
extern const char paramParam2Name[] __asm__("s_0970f714");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processLogDevInfoEventTrace(processLogDevInfoEventTraceName);
CHBTraceInfo processTimerEventTrace(processTimerEventTraceName);
CHBTraceInfo processCSPHCarKombiNotificationEventTrace(processCSPHCarKombiNotificationEventTraceName);
CHBTraceInfo requestPlaybackTrace(requestPlaybackTraceName);
CHBTraceInfo requestSetTimerTrace(requestSetTimerTraceName);
CHBTraceInfo requestTriggerDebugCommandTrace(requestTriggerDebugCommandTraceName);
CHBTraceInfo processDeviceConnectedTrace(processDeviceConnectedTraceName);
CHBTraceInfo processDeviceDisconnectedTrace(processDeviceDisconnectedTraceName);
CHBTraceInfo processStatusTIMStatusTrace(processStatusTIMStatusTraceName);
CHBTraceInfo processStatusTIMMessageListTrace(processStatusTIMMessageListTraceName);
CHBTraceInfo processStatusTIMRecordTimerTrace(processStatusTIMRecordTimerTraceName);
CHBTraceInfo processStatusTIMMemoUsageTrace(processStatusTIMMemoUsageTraceName);
CHBTraceInfo processStatusTIMMessageFrequencyListTrace(processStatusTIMMessageFrequencyListTraceName);
CHBTraceInfo processStatusTIMRecordingSettingsTrace(processStatusTIMRecordingSettingsTraceName);
CHBTraceInfo processResultTIMPlaybackTrace(processResultTIMPlaybackTraceName);
CHBTraceInfo stopMessageTrace(stopMessageTraceName);
CHBTraceInfo playMessageTrace(playMessageTraceName);
CHBTraceInfo pauseMessageTrace(pauseMessageTraceName);
CHBTraceInfo fastForwardMessageTrace(fastForwardMessageTraceName);
CHBTraceInfo fastBackwardMessageTrace(fastBackwardMessageTraceName);
CHBTraceInfo updateStatusTrace(updateStatusTraceName);
CHBTraceInfo registerAudioSourcesTrace(registerAudioSourcesTraceName);
CHBTraceInfo printMessageListTrace(printMessageListTraceName);
CHBTraceInfo printDebugHelpTrace(printDebugHelpTraceName);
CHBTraceCommand triggerdebugcommandCommand(triggerdebugcommandHandler, triggerdebugcommandCommandName, triggerdebugcommandCommandHelp);
CHBTraceCommandParameter paramCommandParameter(triggerdebugcommandCommand, paramCommandName, 1);
CHBTraceCommandParameter paramParam1Parameter(triggerdebugcommandCommand, paramParam1Name, 1);
CHBTraceCommandParameter paramParam2Parameter(triggerdebugcommandCommand, paramParam2Name, 1);
