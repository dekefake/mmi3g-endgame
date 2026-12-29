/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: pthread_self=0x0804c3f0 sem_destroy=0x08049b24 */
extern "C" {
bool sem_destroy(int);
int pthread_self();
}

bool query(int value) __asm__("FUN_0807faa4");
int query2() __asm__("FUN_080808f4");
int waitTimeout(int, int, int) __asm__("FUN_080806d8");
int hbTimeoutPending() __asm__("FUN_08080ab8");

bool query(int value)
{
    return sem_destroy(value + 4);
}

int query2()
{
    return pthread_self();
}

int hbTimeoutPending()
{
    return waitTimeout(0, 0, 0);
}
