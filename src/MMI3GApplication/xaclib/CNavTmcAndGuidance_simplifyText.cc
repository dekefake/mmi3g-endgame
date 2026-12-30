/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int update() __asm__("FUN_08277e0c");
int simplifyText(int source, int target, int size) __asm__("FUN_08277e44");
int update2() __asm__("FUN_08277e64");
int xacConvertText(int text, int converted, int size) __asm__("FUN_08277e9c");

int simplifyText(int source, int target, int size)
{
    update();
    return target;
}

int xacConvertText(int text, int converted, int size)
{
    update2();
    return converted;
}
