/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_navcoreData1 __asm__("d_09a5b730");

int getNavcoreGlobal1() __asm__("FUN_08e88424");

int getNavcoreGlobal1()
{
    return g_navcoreData1;
}
