/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char g_hddData1[] __asm__("d_09cdfc00");
extern char g_hddData2[] __asm__("d_09cdfbfc");

void *getHddObject1() __asm__("FUN_0853d0dc");
void *getHddObject2() __asm__("FUN_0853d284");

void *getHddObject1()
{
    return g_hddData1;
}

void *getHddObject2()
{
    return g_hddData2;
}
