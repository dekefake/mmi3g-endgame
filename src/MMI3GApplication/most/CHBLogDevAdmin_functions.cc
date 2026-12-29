/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int update(int, int, int) __asm__("FUN_080681e0");
int removeListener(int listeners, int index) __asm__("FUN_08068258");

int removeListener(int listeners, int index)
{
    return update(listeners, index, index);
}
