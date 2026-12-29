/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip.h"

int SAIPDevCBData_GetSampleRate(struct SAIPDevCBData *d, int *v) __asm__("FUN_080f90b2");

int SAIPDevCBData_GetSampleRate(struct SAIPDevCBData *d, int *v)
{
    int ret = 1;

    if (d == 0)
        ret = 5;
    else
        *v = d->sampleRate;
    return ret;
}
