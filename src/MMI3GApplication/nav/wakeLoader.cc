/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void wakeTask(void *) __asm__("FUN_08e881a4");
void wakeLoader(void **thread) __asm__("FUN_082372a0");

void wakeLoader(void **thread)
{
    wakeTask(thread[2]);
}
