/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "result.h"

int SPMResBuffTruncate(struct SPMResBuff *result)
{
    struct SPMResultItem *start;
    int ret = 1;
    struct SPMResultItem *item;

    if (result == 0) {
        ret = 0;
    } else if (result->f28 != 1) {
        ret = 0;
    } else if (result->current != 0) {
        item = result->current;
        start = result->current;
        result->current = item->next;
        for (; result->current != 0 && ret == 1;) {
            item->next = result->current->next;
            ret = SPMResultItem_Free(&result->current, result->columns);
            result->count--;
            result->current = item->next;
        }
        if (ret == 1 && start != result->current) {
            result->last = start;
            result->previous = 0;
        }
    } else {
        ret = 0;
    }
    return ret;
}
