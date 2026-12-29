/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void mcLock(int) __asm__("FUN_08181a60");
void mcWriteQueued() __asm__("FUN_08180fb0");
int mcUnlock(int) __asm__("FUN_08181b70");
void flushLog() __asm__("FUN_08181360");

void flushLog()
{
    mcLock(0);
    mcWriteQueued();
    mcUnlock(0);
}
