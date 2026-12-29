/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIPSrcData_DeInitList(struct SAIPSrcData **list)
{
    int ret = 1;
    struct SAIPSrcData *next;

    if (list == 0)
        ret = 4;
    else {
        while (*list != 0) {
            next = (*list)->next;
            internStarRec_PAL_free(*list);
            *list = next;
        }
    }
    return ret;
}
