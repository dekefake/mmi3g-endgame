/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void logSystemTime(int, int, int, int, int, int, const char *, const char *, int, int) __asm__("FUN_09027aec");
void logMessage(int value, int value2, int value3, int value4, int value5, int value6, const char *text, int value7, int value8) __asm__("FUN_09027ba0");

void logMessage(int value, int value2, int value3, int value4, int value5, int value6, const char *text, int value7, int value8)
{
    logSystemTime(value, value2, value3, value4, value5, value6, text, 0, value7, value8);
}
