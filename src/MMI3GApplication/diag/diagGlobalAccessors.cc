/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char g_diagData1[] __asm__("d_095d0f40");
extern int g_diagData2 __asm__("d_09a5cbc8");
extern int g_diagData3 __asm__("d_09a5cbc4");
extern int g_diagData4 __asm__("d_09a5cb90");

void *getDiagObject1() __asm__("FUN_086f1688");
void setDiagGlobal2(int value) __asm__("FUN_08fd33b0");
void setDiagGlobal3(int value) __asm__("FUN_08fd33c8");
int getDiagGlobal4() __asm__("FUN_08fd3bac");
int getDiagGlobal5() __asm__("FUN_093aa3ec");
int getDiagGlobal6() __asm__("FUN_093b1b90");

void *getDiagObject1()
{
    return g_diagData1;
}

void setDiagGlobal2(int value)
{
    g_diagData2 = value;
}

void setDiagGlobal3(int value)
{
    g_diagData3 = value;
}

int getDiagGlobal4()
{
    return g_diagData3;
}

int getDiagGlobal5()
{
    return g_diagData2;
}

int getDiagGlobal6()
{
    return g_diagData4;
}
