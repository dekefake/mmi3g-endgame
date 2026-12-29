/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/scl.h"

int SCL_GetIndex(struct SCL *scl, int **index, int *count) __asm__("FUN_08084a00");

int SCL_GetIndex(struct SCL *scl, int **index, int *count)
{
    struct SCLData *buf;
    int ret = 1;

    if (scl == 0 || index == 0 || count == 0 || (buf = scl->pattern) == 0) {
        ret = 0;
    } else {
        *index = (int *)buf->data;
        *count = buf->size;
    }
    return ret;
}

int SCL_HasPattern(struct SCL *scl, int *has) __asm__("FUN_08084a34");

int SCL_HasPattern(struct SCL *scl, int *has)
{
    int ret = 1;

    if (scl == 0 || has == 0)
        ret = 0;
    else if (scl->pattern == 0)
        *has = 0;
    else
        *has = 1;
    return ret;
}
