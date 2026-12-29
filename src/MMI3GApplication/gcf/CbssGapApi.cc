/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
int handle(int, int, int, int, int) __asm__("FUN_0922b248");
int get(int value, int value2, int value3, int value4) __asm__("FUN_0922b2f8");
int get2(int value, int value2, int value3, int value4) __asm__("FUN_0922b314");
int get3(int value, int value2, int value3, int value4) __asm__("FUN_0922b330");

int get(int value, int value2, int value3, int value4)
{
    return handle(value, value2, value3, value4, 0);
}

int get2(int value, int value2, int value3, int value4)
{
    return handle(value, value2, value3, value4, 1);
}

int get3(int value, int value2, int value3, int value4)
{
    return handle(value, value2, value3, value4, 2);
}
