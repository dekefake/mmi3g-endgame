/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffGetMax(struct SPMSCLBuff *list, int *value)
{
    int ret;

    if (list == 0 || value == 0) {
        ret = 0;
    } else {
        *value = list->max;
        ret = 1;
    }
    return ret;
}

int SPMSCLBuffGetCount(struct SPMSCLBuff *list, int *value)
{
    int ret;

    if (list == 0 || value == 0) {
        ret = 0;
    } else {
        *value = list->count;
        ret = 1;
    }
    return ret;
}
