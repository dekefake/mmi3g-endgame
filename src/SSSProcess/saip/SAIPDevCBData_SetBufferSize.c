/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip.h"

int SAIPDevCBData_SetBufferSize(struct SAIPDevCBData *d, int v) __asm__("FUN_080f902e");

int SAIPDevCBData_SetBufferSize(struct SAIPDevCBData *d, int v)
{
    int ret = 1;

    if (d == 0)
        ret = 5;
    else
        d->bufferSize = v;
    return ret;
}
