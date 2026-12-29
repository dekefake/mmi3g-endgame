/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_tmcData1 __asm__("d_09a6c784");
extern int g_tmcData2 __asm__("d_09c8e0e8");
extern int g_tmcData3 __asm__("d_09a32be0");
extern int g_tmcData4 __asm__("d_09c9071c");
extern int g_tmcData5 __asm__("d_09a32c04");
extern char g_tmcData6[] __asm__("d_09d2977c");

void setTmcGlobal1(int value) __asm__("FUN_080d3000");
int getTmcGlobal2() __asm__("FUN_0824fc64");
int getTmcGlobal3() __asm__("FUN_0825f94c");
int getTmcGlobal4() __asm__("FUN_082609bc");
int getTmcGlobal5() __asm__("FUN_08262994");
void *getTmcObject6() __asm__("FUN_08ed0858");

void setTmcGlobal1(int value)
{
    g_tmcData1 = value;
}

int getTmcGlobal2()
{
    return g_tmcData2;
}

int getTmcGlobal3()
{
    return g_tmcData3;
}

int getTmcGlobal4()
{
    return g_tmcData4;
}

int getTmcGlobal5()
{
    return g_tmcData5;
}

void *getTmcObject6()
{
    return g_tmcData6;
}
