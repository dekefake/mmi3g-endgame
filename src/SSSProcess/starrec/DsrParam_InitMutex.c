/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lexfind.h"

void *dsrParam_mutex = 0;
char dsrParam_mutexData[256];

void DsrParam_InitMutex(void) __asm__("FUN_08105230");

void DsrParam_InitMutex(void)
{
    if (dsrParam_mutex == 0)
        dsrParam_mutex = StarRecMutex_CreateIn(dsrParam_mutexData, sizeof(dsrParam_mutexData));
}
