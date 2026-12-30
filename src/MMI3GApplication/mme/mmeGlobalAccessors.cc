/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char g_mmeData1[] __asm__("d_09a39d10");

void *getMmeObject1() __asm__("FUN_08787e04");

void *getMmeObject1()
{
    return g_mmeData1;
}
