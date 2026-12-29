/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_ndrData1 __asm__("d_09a37a30");

void setNdrGlobal1(int value) __asm__("FUN_08541410");

void setNdrGlobal1(int value)
{
    g_ndrData1 = value;
}
