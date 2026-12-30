/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_hbData1 __asm__("d_09a31274");
extern int g_hbData2 __asm__("d_09a313a4");
extern int g_hbData3 __asm__("d_09a3141c");
extern char g_hbData4[] __asm__("d_09d7692c");
extern int g_hbData5 __asm__("d_09d8dd98");

void setHbGlobal1(int value) __asm__("FUN_0807004c");
int getHbGlobal2() __asm__("FUN_0807a444");
void setHbGlobal3(int value) __asm__("FUN_0807ea74");
void *getHbObject4() __asm__("FUN_08f5f08c");
int getHbGlobal5() __asm__("FUN_09372760");

void setHbGlobal1(int value)
{
    g_hbData1 = value;
}

int getHbGlobal2()
{
    return g_hbData2;
}

void setHbGlobal3(int value)
{
    g_hbData3 = value;
}

void *getHbObject4()
{
    return g_hbData4;
}

int getHbGlobal5()
{
    return g_hbData5;
}
