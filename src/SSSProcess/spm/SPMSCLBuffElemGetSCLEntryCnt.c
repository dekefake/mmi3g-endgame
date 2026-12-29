/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemGetSCLEntryCnt(struct SPMSCLBuffElem *scl, int *value)
{
    int ret = 1;

    if (scl == 0 || value == 0)
        ret = 0;
    else
        *value = scl->sclEntryCnt;
    return ret;
}
