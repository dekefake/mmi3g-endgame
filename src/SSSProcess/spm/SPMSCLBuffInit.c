/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int StarRec_PAL_MutexInit(void **mutex);
void *internStarRec_PAL_malloc(unsigned size);

int SPMSCLBuffInit(struct SPMSCLBuff **out, int max)
{
    struct SPMSCLBuff *list;
    int ret = 1;

    if (max > 0 && out != 0) {
        list = internStarRec_PAL_malloc(sizeof *list);
        if (list == 0) {
            ret = 0;
        } else if (StarRec_PAL_MutexInit(&list->mutex) != 0) {
            internStarRec_PAL_free(list);
            list = 0;
            ret = 0;
        } else {
            list->first = 0;
            list->last = 0;
            list->max = max;
            list->count = 0;
        }
        *out = list;
    } else {
        ret = 0;
    }
    return ret;
}
