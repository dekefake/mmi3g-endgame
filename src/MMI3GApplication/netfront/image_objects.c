/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

int imageSet(int *object, int value, int value2) __asm__("FUN_08a7bbba");
int imageIs(int value, int value2, int value3) __asm__("FUN_08a805a4");

int imageSet(int *object, int value, int value2)
{
    object[value] = value2;
    return value << 2;
}

int imageIs(int value, int value2, int value3)
{
    return value2 - value >= value3;
}
