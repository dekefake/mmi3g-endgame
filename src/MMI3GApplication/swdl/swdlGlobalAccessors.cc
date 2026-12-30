/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char g_swdlData1[] __asm__("d_09ce0110");
extern int g_swdlData2 __asm__("d_09a38454");
extern int g_swdlData3 __asm__("d_09a38468");
extern int g_swdlData4 __asm__("d_09a38464");
extern int g_swdlData5 __asm__("d_09a38460");
extern int g_swdlData6 __asm__("d_09a3845c");

void *getSwdlObject1() __asm__("FUN_08556824");
int getSwdlGlobal2() __asm__("FUN_0865551c");
void setSwdlGlobal3(int value) __asm__("FUN_08659bd0");
void setSwdlGlobal4(int value) __asm__("FUN_08659be8");
void setSwdlGlobal5(int value) __asm__("FUN_08659c00");
void setSwdlGlobal6(int value) __asm__("FUN_08659c18");

void *getSwdlObject1()
{
    return g_swdlData1;
}

int getSwdlGlobal2()
{
    return g_swdlData2;
}

void setSwdlGlobal3(int value)
{
    g_swdlData3 = value;
}

void setSwdlGlobal4(int value)
{
    g_swdlData4 = value;
}

void setSwdlGlobal5(int value)
{
    g_swdlData5 = value;
}

void setSwdlGlobal6(int value)
{
    g_swdlData6 = value;
}
