/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setSpeech_LanguageTrace=0x08e2b0f0 _GLOBAL__I_setSpeech_LanguageTrace=0x08e2b0d4 _Z41__static_initialization_and_destruction_0ii=0x08e2afdc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestSpeech_AvailableSpeakersTrace=0x09d10cb0 responseSpeech_AvailableLanguagesTrace=0x09d10ca4 responseSpeech_AvailableSpeakersTrace=0x09d10c8c responseSpeech_LanguageTrace=0x09d10c98 setSpeech_LanguageTrace=0x09d10cbc */
#include "CHBTraceInfo.h"

extern const char setSpeech_LanguageTraceName[] __asm__("s_09866960");
extern const char requestSpeech_AvailableSpeakersTraceName[] __asm__("s_098669a4");
extern const char responseSpeech_AvailableLanguagesTraceName[] __asm__("s_098669f8");
extern const char responseSpeech_LanguageTraceName[] __asm__("s_09866a4c");
extern const char responseSpeech_AvailableSpeakersTraceName[] __asm__("s_09866a98");

CHBTraceInfo setSpeech_LanguageTrace(setSpeech_LanguageTraceName);
CHBTraceInfo requestSpeech_AvailableSpeakersTrace(requestSpeech_AvailableSpeakersTraceName);
CHBTraceInfo responseSpeech_AvailableLanguagesTrace(responseSpeech_AvailableLanguagesTraceName);
CHBTraceInfo responseSpeech_LanguageTrace(responseSpeech_LanguageTraceName);
CHBTraceInfo responseSpeech_AvailableSpeakersTrace(responseSpeech_AvailableSpeakersTraceName);
