/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIPSrcData_Init(struct SAIPSrcData **out, int no, int f24, void *cc)
{
    int ret = 1;
    struct SAIPSrcData *src;

    if (out == 0)
        ret = 4;
    else if (cc == 0)
        ret = 4;
    else {
        src = internStarRec_PAL_malloc(sizeof(*src));
        if (src == 0) {
            ret = 2;
        } else {
            src->channelNo = 0;
            src->f8 = 0;
            src->next = 0;
            src->ccChannel = 0;
            src->no = no;
            src->f24 = f24;
            src->f20 = 0;
        }
        *out = src;
    }
    return ret;
}
