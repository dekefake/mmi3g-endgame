/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08605934 _GLOBAL__I_constructorTrace=0x08605918 _Z41__static_initialization_and_destruction_0ii=0x08605548 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addVoiceEnrollmentsTrace=0x09ce2ecc constructorTrace=0x09ce2fbc deleteVoiceEnrollmentsTrace=0x09ce2ee4 delete_Costumer_DataTrace=0x09ce2ec0 destructorCDiagnoseSpeechApiTrace=0x09ce2f44 getErrorCodeTrace=0x09ce2f80 mapGCFMessageToApiTrace=0x09ce2fb0 onMonitorEventTrace=0x09ce2f5c onReadDialogVersionRespTrace=0x09ce2f14 onReadIntegrityVersionRespTrace=0x09ce2f20 onSaipEventTrace=0x09ce2f50 parseDsrStartRecogTrace=0x09ce2efc parseRecognizerResultTrace=0x09ce2f08 readDialogVersionTrace=0x09ce2f38 readMicValueTrace=0x09ce2f2c respResultCodeTrace=0x09ce2f8c sendGetRegisterCallTrace=0x09ce2f98 setBackAddedVoiceEnrollmentsTrace=0x09ce2ed8 startAudioRecordTrace=0x09ce2f74 startConnectingTrace=0x09ce2fa4 stopAudioRecordTrace=0x09ce2f68 syncVoiceEnrollmentsTrace=0x09ce2ef0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095a280c");
extern const char mapGCFMessageToApiTraceName[] __asm__("s_095a2880");
extern const char startConnectingTraceName[] __asm__("s_095a28f4");
extern const char sendGetRegisterCallTraceName[] __asm__("s_095a2964");
extern const char respResultCodeTraceName[] __asm__("s_095a29d8");
extern const char getErrorCodeTraceName[] __asm__("s_095a2a48");
extern const char startAudioRecordTraceName[] __asm__("s_095a2ab4");
extern const char stopAudioRecordTraceName[] __asm__("s_095a2b24");
extern const char onMonitorEventTraceName[] __asm__("s_095a2b94");
extern const char onSaipEventTraceName[] __asm__("s_095a2c04");
extern const char destructorCDiagnoseSpeechApiTraceName[] __asm__("s_095a2c70");
extern const char readDialogVersionTraceName[] __asm__("s_095a2cec");
extern const char readMicValueTraceName[] __asm__("s_095a2d5c");
extern const char onReadIntegrityVersionRespTraceName[] __asm__("s_095a2dc8");
extern const char onReadDialogVersionRespTraceName[] __asm__("s_095a2e44");
extern const char parseRecognizerResultTraceName[] __asm__("s_095a2ebc");
extern const char parseDsrStartRecogTraceName[] __asm__("s_095a2f30");
extern const char syncVoiceEnrollmentsTraceName[] __asm__("s_095a2fa4");
extern const char deleteVoiceEnrollmentsTraceName[] __asm__("s_095a3018");
extern const char setBackAddedVoiceEnrollmentsTraceName[] __asm__("s_095a3090");
extern const char addVoiceEnrollmentsTraceName[] __asm__("s_095a310c");
extern const char delete_Costumer_DataTraceName[] __asm__("s_095a3180");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo mapGCFMessageToApiTrace(mapGCFMessageToApiTraceName);
CHBTraceInfo startConnectingTrace(startConnectingTraceName);
CHBTraceInfo sendGetRegisterCallTrace(sendGetRegisterCallTraceName);
CHBTraceInfo respResultCodeTrace(respResultCodeTraceName);
CHBTraceInfo getErrorCodeTrace(getErrorCodeTraceName);
CHBTraceInfo startAudioRecordTrace(startAudioRecordTraceName);
CHBTraceInfo stopAudioRecordTrace(stopAudioRecordTraceName);
CHBTraceInfo onMonitorEventTrace(onMonitorEventTraceName);
CHBTraceInfo onSaipEventTrace(onSaipEventTraceName);
CHBTraceInfo destructorCDiagnoseSpeechApiTrace(destructorCDiagnoseSpeechApiTraceName);
CHBTraceInfo readDialogVersionTrace(readDialogVersionTraceName);
CHBTraceInfo readMicValueTrace(readMicValueTraceName);
CHBTraceInfo onReadIntegrityVersionRespTrace(onReadIntegrityVersionRespTraceName);
CHBTraceInfo onReadDialogVersionRespTrace(onReadDialogVersionRespTraceName);
CHBTraceInfo parseRecognizerResultTrace(parseRecognizerResultTraceName);
CHBTraceInfo parseDsrStartRecogTrace(parseDsrStartRecogTraceName);
CHBTraceInfo syncVoiceEnrollmentsTrace(syncVoiceEnrollmentsTraceName);
CHBTraceInfo deleteVoiceEnrollmentsTrace(deleteVoiceEnrollmentsTraceName);
CHBTraceInfo setBackAddedVoiceEnrollmentsTrace(setBackAddedVoiceEnrollmentsTraceName);
CHBTraceInfo addVoiceEnrollmentsTrace(addVoiceEnrollmentsTraceName);
CHBTraceInfo delete_Costumer_DataTrace(delete_Costumer_DataTraceName);
