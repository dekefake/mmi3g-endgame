/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip.h"

int SAIPDevCBData_GetPACO(struct SAIPDevCBData *d, void * *v)
{
    int ret = 1;

    if (d == 0 || v == 0)
        ret = 4;
    else
        *v = d->paco;
    return ret;
}
