/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_fufData1 __asm__("d_09d115a4");

int getFufGlobal1() __asm__("FUN_08e666ec");

int getFufGlobal1()
{
    return g_fufData1;
}
