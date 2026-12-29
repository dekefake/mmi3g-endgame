/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_lwtData1 __asm__("d_0991d8dc");
extern char g_lwtData2[] __asm__("d_09d46be0");
extern char g_lwtData3[] __asm__("d_09d46ba4");
extern int g_lwtData4 __asm__("d_09a5c298");
extern int g_lwtData5 __asm__("d_09a5c2a4");

int getLwtGlobal1() __asm__("FUN_08f067e8");
void *getLwtObject2() __asm__("FUN_08f068dc");
void *getLwtObject3() __asm__("FUN_08f068f0");
void setLwtGlobal4(int value) __asm__("FUN_08f25a74");
void setLwtGlobal5(int value) __asm__("FUN_08f2d038");

int getLwtGlobal1()
{
    return g_lwtData1;
}

void *getLwtObject2()
{
    return g_lwtData2;
}

void *getLwtObject3()
{
    return g_lwtData3;
}

void setLwtGlobal4(int value)
{
    g_lwtData4 = value;
}

void setLwtGlobal5(int value)
{
    g_lwtData5 = value;
}
