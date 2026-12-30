/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x089b9598 _GLOBAL__I_interfaceVersion=0x089b957c _Z41__static_initialization_and_destruction_0ii=0x089b9184 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 ctorTrace=0x09d08964 interfaceVersion=0x09d08970 lastToneIndex=0x09d0885e onAMAvailableTrace=0x09d08904 onDataSetGeneralToneID_1_0ChangedTrace=0x09d088b0 preparePlayerTrace=0x09d088d4 processAMEventTrace=0x09d0891c processEmptyGeneralDataTrace=0x09d088a4 processEmptyProfileDataTrace=0x09d08898 processFunctionIDTrace=0x09d08910 processLogDevInfoEventTrace=0x09d08928 processWavePlayTrace=0x09d088ec processWaveSetupTrace=0x09d088f8 requestAudioTriggerDefaultToneTrace=0x09d0894c requestAudioTriggerTrace=0x09d08958 requestSetPlayToneTrace=0x09d08934 sendResponseTrace=0x09d08940 showCurrentToneIdTrace=0x09d088c8 switchStateTrace=0x09d088e0 testCallbackCommand=0x09d0887c testCallbackCommand2=0x09d08860 testSaveToneIdTrace=0x09d088bc toneIndexCount=0x09d0885c */
#include "CInterfaceVersion.h"
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

extern const int toneCount __asm__("d_095d0104");

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");
extern const char ctorTraceName[] __asm__("s_0971978c");
extern const char requestAudioTriggerTraceName[] __asm__("s_097197cc");
extern const char requestAudioTriggerDefaultToneTraceName[] __asm__("s_09719818");
extern const char sendResponseTraceName[] __asm__("s_09719870");
extern const char requestSetPlayToneTraceName[] __asm__("s_097198b8");
extern const char processLogDevInfoEventTraceName[] __asm__("s_09719904");
extern const char processAMEventTraceName[] __asm__("s_09719954");
extern const char processFunctionIDTraceName[] __asm__("s_0971999c");
extern const char onAMAvailableTraceName[] __asm__("s_097199e8");
extern const char processWaveSetupTraceName[] __asm__("s_09719a30");
extern const char processWavePlayTraceName[] __asm__("s_09719a7c");
extern const char switchStateTraceName[] __asm__("s_09719ac4");
extern const char preparePlayerTraceName[] __asm__("s_09719b08");
extern const char showCurrentToneIdTraceName[] __asm__("s_09719b50");
extern const char testSaveToneIdTraceName[] __asm__("s_09719b9c");
extern const char onDataSetGeneralToneID_1_0ChangedTraceName[] __asm__("s_09719be4");
extern const char processEmptyGeneralDataTraceName[] __asm__("s_09719c40");
extern const char processEmptyProfileDataTraceName[] __asm__("s_09719c90");
CHBTraceCommandHandler testCallbackHandler __asm__("FUN_089b89d0");
extern const char testCallbackCommandName[] __asm__("s_09719ce0");
extern const char testCallbackCommandHelp[] __asm__("s_09719d0c");
CHBTraceCommandHandler testCallbackHandler2 __asm__("FUN_089b8a8c");
extern const char testCallbackCommandName2[] __asm__("s_09719d24");
extern const char testCallbackCommandHelp2[] __asm__("s_09719d50");

CInterfaceVersion interfaceVersion(nullVersion);
CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo requestAudioTriggerTrace(requestAudioTriggerTraceName);
CHBTraceInfo requestAudioTriggerDefaultToneTrace(requestAudioTriggerDefaultToneTraceName);
CHBTraceInfo sendResponseTrace(sendResponseTraceName);
CHBTraceInfo requestSetPlayToneTrace(requestSetPlayToneTraceName);
CHBTraceInfo processLogDevInfoEventTrace(processLogDevInfoEventTraceName);
CHBTraceInfo processAMEventTrace(processAMEventTraceName);
CHBTraceInfo processFunctionIDTrace(processFunctionIDTraceName);
CHBTraceInfo onAMAvailableTrace(onAMAvailableTraceName);
CHBTraceInfo processWaveSetupTrace(processWaveSetupTraceName);
CHBTraceInfo processWavePlayTrace(processWavePlayTraceName);
CHBTraceInfo switchStateTrace(switchStateTraceName);
CHBTraceInfo preparePlayerTrace(preparePlayerTraceName);
CHBTraceInfo showCurrentToneIdTrace(showCurrentToneIdTraceName);
CHBTraceInfo testSaveToneIdTrace(testSaveToneIdTraceName);
CHBTraceInfo onDataSetGeneralToneID_1_0ChangedTrace(onDataSetGeneralToneID_1_0ChangedTraceName);
CHBTraceInfo processEmptyGeneralDataTrace(processEmptyGeneralDataTraceName);
CHBTraceInfo processEmptyProfileDataTrace(processEmptyProfileDataTraceName);
CHBTraceCommand testCallbackCommand(testCallbackHandler, testCallbackCommandName, testCallbackCommandHelp);
CHBTraceCommand testCallbackCommand2(testCallbackHandler2, testCallbackCommandName2, testCallbackCommandHelp2);
short lastToneIndex = toneCount - 1;
short toneIndexCount = lastToneIndex + 1;
