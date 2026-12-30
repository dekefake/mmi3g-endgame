/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct NetLock {
    int data[2];
};

extern struct NetLock g_netLocks[] __asm__("d_09d8d7f8");

void osLockEnter(struct NetLock *lock) __asm__("FUN_0807c6b4");
void osLockLeave(struct NetLock *lock) __asm__("FUN_0807c6cc");

void lockEnter(int lock) __asm__("FUN_093724b8");
void lockEnter(int lock)
{
    osLockEnter(&g_netLocks[lock]);
}

void lockLeave(int lock) __asm__("FUN_093724d8");
void lockLeave(int lock)
{
    osLockLeave(&g_netLocks[lock]);
}
