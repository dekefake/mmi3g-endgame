/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setSpeech_LanguageTrace=0x08e22b1c _GLOBAL__I_setSpeech_LanguageTrace=0x08e22b00 _Z41__static_initialization_and_destruction_0ii=0x08e22a08 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestSpeech_AvailableSpeakersTrace=0x09d108a4 responseSpeech_AvailableLanguagesTrace=0x09d10898 responseSpeech_AvailableSpeakersTrace=0x09d10880 responseSpeech_LanguageTrace=0x09d1088c setSpeech_LanguageTrace=0x09d108b0 */
#include "CHBTraceInfo.h"

extern const char setSpeech_LanguageTraceName[] __asm__("s_098636c0");
extern const char requestSpeech_AvailableSpeakersTraceName[] __asm__("s_09863704");
extern const char responseSpeech_AvailableLanguagesTraceName[] __asm__("s_09863758");
extern const char responseSpeech_LanguageTraceName[] __asm__("s_098637ac");
extern const char responseSpeech_AvailableSpeakersTraceName[] __asm__("s_098637f8");

CHBTraceInfo setSpeech_LanguageTrace(setSpeech_LanguageTraceName);
CHBTraceInfo requestSpeech_AvailableSpeakersTrace(requestSpeech_AvailableSpeakersTraceName);
CHBTraceInfo responseSpeech_AvailableLanguagesTrace(responseSpeech_AvailableLanguagesTraceName);
CHBTraceInfo responseSpeech_LanguageTrace(responseSpeech_LanguageTraceName);
CHBTraceInfo responseSpeech_AvailableSpeakersTrace(responseSpeech_AvailableSpeakersTraceName);
