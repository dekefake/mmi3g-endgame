/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int tmcExpireLists(int, int, int, int) __asm__("FUN_08253364");
int tmcCancelMask(int value, int value2, int value3) __asm__("FUN_082533d4");

int tmcCancelMask(int value, int value2, int value3)
{
    return tmcExpireLists(value, value2, value3, 12);
}
