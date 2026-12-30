/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResultItem_Free(struct SPMResultItem **item, int columns)
{
    int i = 0;
    int ret = 1;

    if (item == 0 || *item == 0 || columns <= 0) {
        ret = 0;
    } else {
        if ((*item)->strings != 0) {
            for (i = 0; i < columns; i++) {
                if ((*item)->strings[i] != 0) {
                    internStarRec_PAL_free((*item)->strings[i]);
                    (*item)->strings[i] = 0;
                }
            }
            internStarRec_PAL_free((*item)->strings);
            (*item)->strings = 0;
        }
        internStarRec_PAL_free(*item);
        *item = 0;
    }
    return ret;
}
