/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int getTelephoneFblock(int, int, int) __asm__("FUN_089e9644");
int getTelephoneFblock2(int value3, int value, int value2) __asm__("FUN_089e9740");

int getTelephoneFblock2(int value3, int value, int value2)
{
    return getTelephoneFblock(value, value2, 0);
}
