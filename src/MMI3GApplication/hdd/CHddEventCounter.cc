/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_hddEventCounter __asm__("d_09a37a00");

void hddIncrementEventCounter() __asm__("FUN_0853399c");

void hddIncrementEventCounter()
{
    ++g_hddEventCounter;
}
