/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemAddIndex(struct SPMSCLBuffElem *scl, int *index, int count)
{
    struct SPMSCLBuffData *buf;
    int ret = 1;

    if (scl == 0 || index == 0 || count == 0 || (buf = internStarRec_PAL_calloc(1, sizeof(*buf))) == 0) {
        ret = 0;
    } else {
        buf->size = count;
        buf->elemSize = 4;
        buf->data = (char *)index;
        scl->index = buf;
        scl->size += count * 4;
    }
    return ret;
}

int SPMSCLBuffElemGetSCL(struct SPMSCLBuffElem *scl, char **data, int *size)
{
    struct SPMSCLBuffData *buf;
    int ret = 1;

    if (scl == 0 || data == 0 || size == 0 || (buf = scl->data) == 0) {
        ret = 0;
    } else {
        *data = buf->data;
        *size = buf->size;
    }
    return ret;
}
