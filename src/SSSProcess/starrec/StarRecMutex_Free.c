/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int StarRec_PAL_MutexDeInit(void **mutex);

void StarRecMutex_Free(void *mutex) __asm__("FUN_08105314");

void StarRecMutex_Free(void *mutex)
{
    StarRec_PAL_MutexDeInit(&mutex);
}
