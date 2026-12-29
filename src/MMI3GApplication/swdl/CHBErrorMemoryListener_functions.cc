/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbClearInterfaceWatches() __asm__("FUN_080709a0");
int hbClearInterfaceWatches2() __asm__("FUN_080709ec");

int hbClearInterfaceWatches2()
{
    hbClearInterfaceWatches();
    return 0;
}
