/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemAddMaxStrLen(struct SPMSCLBuffElem *scl, int value)
{
    int ret = 1;

    if (scl == 0 || value == 0)
        ret = 0;
    else
        scl->maxStrLen = value;
    return ret;
}

int SPMSCLBuffElemAddDBIDSize(struct SPMSCLBuffElem *scl, int value)
{
    int ret = 1;

    if (scl == 0 || value == 0)
        ret = 0;
    else
        scl->dbidSize = value;
    return ret;
}

int SPMSCLBuffElemAddEntryCnt(struct SPMSCLBuffElem *scl, int value)
{
    int ret = 1;

    if (scl == 0 || value == 0)
        ret = 0;
    else
        scl->entryCnt = value;
    return ret;
}
