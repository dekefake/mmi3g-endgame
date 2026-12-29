/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/scl.h"

int SCL_SetData(struct SCL *scl, char *data, int size) __asm__("FUN_08084480");

int SCL_SetData(struct SCL *scl, char *data, int size)
{
    struct SCLData *buf;
    int ret = 1;

    if (scl == 0 || data == 0 || size == 0 || (buf = internStarRec_PAL_calloc(1, sizeof(*buf))) == 0) {
        ret = 0;
    } else {
        buf->elemSize = 1;
        buf->size = size;
        buf->data = data;
        scl->data = buf;
        scl->f8 += size;
    }
    return ret;
}
