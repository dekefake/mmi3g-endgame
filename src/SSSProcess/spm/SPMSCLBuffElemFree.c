/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemFree(struct SPMSCLBuffElem **scl)
{
    int ret = 1;

    if (scl == 0 || *scl == 0) {
        ret = 0;
    } else {
        ret = StarRec_PAL_MutexDeInit(&(*scl)->mutex) == 0;
        if ((*scl)->name != 0) {
            internStarRec_PAL_free((*scl)->name);
            (*scl)->name = 0;
        }
        if ((*scl)->smlName != 0) {
            internStarRec_PAL_free((*scl)->smlName);
            (*scl)->smlName = 0;
        }
        if ((*scl)->convertColumn != 0) {
            internStarRec_PAL_free((*scl)->convertColumn);
            (*scl)->convertColumn = 0;
        }
        if ((*scl)->encoding != 0) {
            internStarRec_PAL_free((*scl)->encoding);
            (*scl)->encoding = 0;
        }
        if ((*scl)->language != 0) {
            internStarRec_PAL_free((*scl)->language);
            (*scl)->language = 0;
        }
        if ((*scl)->country != 0) {
            internStarRec_PAL_free((*scl)->country);
            (*scl)->country = 0;
        }
        if ((*scl)->data != 0) {
            if ((*scl)->data->data != 0) {
                internStarRec_PAL_free((*scl)->data->data);
                (*scl)->data->data = 0;
            }
            internStarRec_PAL_free((*scl)->data);
            (*scl)->data = 0;
        }
        if ((*scl)->index != 0) {
            if ((*scl)->index->data != 0) {
                internStarRec_PAL_free((*scl)->index->data);
                (*scl)->index->data = 0;
            }
            internStarRec_PAL_free((*scl)->index);
            (*scl)->index = 0;
        }
        internStarRec_PAL_free(*scl);
        *scl = 0;
    }
    return ret;
}
