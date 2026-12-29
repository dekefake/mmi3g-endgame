/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "navNumberSpeech.h"
#include "CISPos.h"
#include "navSpeechTexts.h"

extern SPosTrace s_warnTrace __asm__("d_09cb7b54");
extern const char textSSParameterLdUngueltig[] __asm__("s_09461ca4");
extern const char textParameterUngueltig[] __asm__("s_09461cc4");

void speechRangeError(CSpeechText *text, const char *language, const char *function, int value) __asm__("FUN_082aca90");
void speechRangeError(CSpeechText *text, const char *language, const char *function, int value)
{
    navTrace(&s_warnTrace, textSSParameterLdUngueltig, language, function, value);
    speechError(2, textParameterUngueltig);
}
