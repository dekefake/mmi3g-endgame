/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_gpsData1 __asm__("d_09a5b25c");
extern int g_gpsData2 __asm__("d_09a5b258");

void setGpsGlobal1(int value) __asm__("FUN_08e791a4");
void setGpsGlobal2(int value) __asm__("FUN_08e791bc");

void setGpsGlobal1(int value)
{
    g_gpsData1 = value;
}

void setGpsGlobal2(int value)
{
    g_gpsData2 = value;
}
