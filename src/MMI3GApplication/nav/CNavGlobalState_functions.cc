/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

extern SData g_data __asm__("d_09a5be28");
extern const char s_dbmNotifyTemporaryPowerDown[] __asm__("s_0989a5d4");
extern int g_value __asm__("d_09a5bed8");

void rgTrace(SData *, const char *) __asm__("FUN_08e832b0");
void cancelRunningJob() __asm__("FUN_08ec56b8");

void cancelRunningJob()
{
    rgTrace(&g_data, s_dbmNotifyTemporaryPowerDown);
    g_value = 1;
}
