/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemIsSingle(struct SPMSCLBuffElem *scl, int *single)
{
    int ret = 1;

    if (scl == 0 || single == 0)
        ret = 0;
    else if (scl->dbidSize == 0)
        *single = 0;
    else
        *single = 1;
    return ret;
}
