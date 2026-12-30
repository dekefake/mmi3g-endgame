/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffEmpty(struct SPMResBuff *result)
{
    struct SPMResultItem *next;
    int i;
    int ret = 1;

    if (result == 0 || StarRec_PAL_MutexWait(result->mutex) != 0) {
        ret = 0;
    } else {
        while (result->count > 0 && result->first != 0) {
            next = result->first->next;
            for (i = 0; i < result->columns; i++) {
                if (result->first->strings[i] != 0) {
                    internStarRec_PAL_free(result->first->strings[i]);
                    result->first->strings[i] = 0;
                }
            }
            internStarRec_PAL_free(result->first->strings);
            result->first->strings = 0;
            internStarRec_PAL_free(result->first);
            result->first = next;
            result->count--;
        }
        result->count = 0;
        result->last = 0;
        result->current = 0;
        result->previous = 0;
        if (result->entries != 0) {
            for (i = 0; i < result->columns; i++) {
                internStarRec_PAL_free(result->entries[i].str);
                result->entries[i].str = 0;
            }
            internStarRec_PAL_free(result->entries);
            result->entries = 0;
        }
        result->columns = 0;
        result->f28 = 0;
        if (result->encoding != 0) {
            internStarRec_PAL_free(result->encoding);
            result->encoding = 0;
        }
        if (result->language != 0) {
            internStarRec_PAL_free(result->language);
            result->language = 0;
        }
        if (result->country != 0) {
            internStarRec_PAL_free(result->country);
            result->country = 0;
        }
        result->separator = ';';
        result->f40 = 0;
        if (StarRec_PAL_MutexSignal(result->mutex) != 0)
            ret = 0;
    }
    return ret;
}
