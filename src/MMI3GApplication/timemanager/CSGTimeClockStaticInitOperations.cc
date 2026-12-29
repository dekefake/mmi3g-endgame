/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int staticInitSGTimeClock(int, int) __asm__("FUN_089c5dd4");

int timemanagerObjectGet() __asm__("FUN_089c5e4c");

int timemanagerObjectGet()
{
    return staticInitSGTimeClock(0, 65535);
}
