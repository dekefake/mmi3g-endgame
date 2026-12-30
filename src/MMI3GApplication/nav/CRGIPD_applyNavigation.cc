/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

extern SData g_data __asm__("d_09cb7b44");
extern const char s_cRGIPDClearIPDExitKoord[] __asm__("s_0945cd8c");

void rgTrace(SData *, const char *) __asm__("FUN_08e832b0");
int clearPoint(int) __asm__("FUN_0827c2cc");
void applyNavigation(int settings) __asm__("FUN_0829b0b8");

void applyNavigation(int settings)
{
    rgTrace(&g_data, s_cRGIPDClearIPDExitKoord);
    clearPoint(settings + 28);
}
