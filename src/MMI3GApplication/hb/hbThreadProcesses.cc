/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

const int *hbGetAppTableA(unsigned *) __asm__("FUN_0804d874");
const int *hbThreadProcesses(unsigned *count) __asm__("FUN_080529b8");

const int *hbThreadProcesses(unsigned *count)
{
    return hbGetAppTableA(count);
}
