/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

extern void *dsrParam_mutex;

void StarRecMutex_Free(void *mutex) __asm__("FUN_08105314");

void DsrParam_FreeMutex(void)
{
    void *mutex = dsrParam_mutex;

    dsrParam_mutex = 0;
    StarRecMutex_Free(mutex);
}

void DsrParam_Lock(void)
{
    DsrParam_MutexWait(dsrParam_mutex);
}

void DsrParam_Unlock(void)
{
    DsrParam_MutexSignal(dsrParam_mutex);
}
