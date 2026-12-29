/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: pthread_mutex_lock=0x0804c770 */
extern "C" {
int pthread_mutex_lock(int);
}

void clearEvent(int event) __asm__("FUN_0807fc80");

void clearEvent(int event)
{
    pthread_mutex_lock(event + 12);
}
