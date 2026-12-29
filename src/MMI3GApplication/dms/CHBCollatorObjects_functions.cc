/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CHBCaseMapping;

extern CHBCaseMapping g_hBCaseMapping __asm__("d_09806b60");
extern CHBCaseMapping g_hBCaseMapping2 __asm__("d_09807248");

int convertCase(CHBString &, const CHBCaseMapping &) __asm__("FUN_08c7a4c8");
void toUpperCase(CHBString &text) __asm__("FUN_08c79a20");
void toLowerCase(CHBString &text) __asm__("FUN_08c79a3c");

void toUpperCase(CHBString &text)
{
    convertCase(text, g_hBCaseMapping);
}

void toLowerCase(CHBString &text)
{
    convertCase(text, g_hBCaseMapping2);
}
