/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

int pthread_self() __asm__("FUN_0804c3f0");

int mcThread(int tid) __asm__("FUN_081819dc");

int mcThread(int tid)
{
    if (!tid)
        return pthread_self();
    return tid;
}
