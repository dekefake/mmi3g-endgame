/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int StarRec_PAL_MutexWait(void *mutex);
int StarRec_PAL_MutexSignal(void *mutex);

int DsrParam_MutexWait(void *mutex) __asm__("FUN_081052ec");

int DsrParam_MutexWait(void *mutex)
{
    return StarRec_PAL_MutexWait(mutex);
}

int DsrParam_MutexSignal(void *mutex) __asm__("FUN_08105300");

int DsrParam_MutexSignal(void *mutex)
{
    return StarRec_PAL_MutexSignal(mutex);
}
