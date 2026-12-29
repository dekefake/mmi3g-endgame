/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/scl.h"

int SCL_SetIndex(struct SCL *scl, int *index, int count) __asm__("FUN_080847f4");

int SCL_SetIndex(struct SCL *scl, int *index, int count)
{
    struct SCLData *buf;
    int ret = 1;

    if (scl == 0 || index == 0 || count == 0 || (buf = internStarRec_PAL_calloc(1, sizeof(*buf))) == 0) {
        ret = 0;
    } else {
        buf->size = count;
        buf->elemSize = 4;
        buf->data = (char *)index;
        scl->pattern = buf;
        scl->f8 += count * 4;
    }
    return ret;
}

int SCL_GetInfo(struct SCL *scl, char **data, int *size) __asm__("FUN_08084854");

int SCL_GetInfo(struct SCL *scl, char **data, int *size)
{
    struct SCLData *buf;
    int ret = 1;

    if (scl == 0 || data == 0 || size == 0 || (buf = scl->data) == 0) {
        ret = 0;
    } else {
        *data = buf->data;
        *size = buf->size;
    }
    return ret;
}
