/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestSpeech_SpeakerTrace=0x081f19a8 _GLOBAL__I_requestSpeech_SpeakerTrace=0x081f198c _Z41__static_initialization_and_destruction_0ii=0x081f1850 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readRingSpeicherTrace=0x09a76970 readSpeech_AvailableSpeakersTrace=0x09a76964 readSpeech_TriggerVoiceOutputTrace=0x09a76958 requestSpeech_SpeakerTrace=0x09a76994 requestSpeech_TriggerVoiceOutputTrace=0x09a76988 sendLanguageToNavCoreTrace=0x09a7697c */
#include "CHBTraceInfo.h"

extern const char requestSpeech_SpeakerTraceName[] __asm__("s_0941565c");
extern const char requestSpeech_TriggerVoiceOutputTraceName[] __asm__("s_094156a8");
extern const char sendLanguageToNavCoreTraceName[] __asm__("s_09415700");
extern const char readRingSpeicherTraceName[] __asm__("s_0941574c");
extern const char readSpeech_AvailableSpeakersTraceName[] __asm__("s_09415794");
extern const char readSpeech_TriggerVoiceOutputTraceName[] __asm__("s_094157e8");

CHBTraceInfo requestSpeech_SpeakerTrace(requestSpeech_SpeakerTraceName);
CHBTraceInfo requestSpeech_TriggerVoiceOutputTrace(requestSpeech_TriggerVoiceOutputTraceName);
CHBTraceInfo sendLanguageToNavCoreTrace(sendLanguageToNavCoreTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readSpeech_AvailableSpeakersTrace(readSpeech_AvailableSpeakersTraceName);
CHBTraceInfo readSpeech_TriggerVoiceOutputTrace(readSpeech_TriggerVoiceOutputTraceName);
