/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

extern SData g_data __asm__("d_09a5be28");
extern const char s_acdbmPrepareFullStartFe[] __asm__("s_09887adc");
extern int g_value __asm__("d_09a5bde8");

void rgTrace(SData *, const char *) __asm__("FUN_08e832b0");
void endStartChunks() __asm__("FUN_08eadd44");

void endStartChunks()
{
    rgTrace(&g_data, s_acdbmPrepareFullStartFe);
    g_value = 0;
}
