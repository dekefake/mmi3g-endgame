/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemGetIndex(struct SPMSCLBuffElem *scl, int **index, int *count)
{
    struct SPMSCLBuffData *buf;
    int ret = 1;

    if (scl == 0 || index == 0 || count == 0 || (buf = scl->index) == 0) {
        ret = 0;
    } else {
        *index = (int *)buf->data;
        *count = buf->size;
    }
    return ret;
}

int SPMSCLBuffElemHasPattern(struct SPMSCLBuffElem *scl, int *has)
{
    int ret = 1;

    if (scl == 0 || has == 0)
        ret = 0;
    else if (scl->index == 0)
        *has = 0;
    else
        *has = 1;
    return ret;
}
