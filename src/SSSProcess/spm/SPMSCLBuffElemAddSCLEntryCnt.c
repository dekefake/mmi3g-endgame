/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemAddSCLEntryCnt(struct SPMSCLBuffElem *scl, int value)
{
    int ret = 1;

    if (scl == 0 || value == 0)
        ret = 0;
    else
        scl->sclEntryCnt = value;
    return ret;
}
