/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char g_timemanagerData1[] __asm__("d_09d08c44");

void *getTimemanagerObject1() __asm__("FUN_089c5d44");

void *getTimemanagerObject1()
{
    return g_timemanagerData1;
}
