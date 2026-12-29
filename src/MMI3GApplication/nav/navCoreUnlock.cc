/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

int enableTaskSwitch() __asm__("FUN_08e87ccc");
int navCoreUnlock() __asm__("FUN_08e88de0");

int navCoreUnlock()
{
    return enableTaskSwitch();
}
