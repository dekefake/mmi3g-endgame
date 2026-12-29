/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip.h"

int SAIPDevCBData_SetSampleRate(struct SAIPDevCBData *d, int v) __asm__("FUN_080f9098");

int SAIPDevCBData_SetSampleRate(struct SAIPDevCBData *d, int v)
{
    int ret = 1;

    if (d == 0)
        ret = 5;
    else
        d->sampleRate = v;
    return ret;
}
