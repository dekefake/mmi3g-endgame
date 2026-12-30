/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void ChartValue_Free(struct ChartValue *value)
{
    while (value != 0) {
        if ((unsigned short)value->count > 1) {
            if (value->u.many != 0) {
                internStarRec_PAL_free(value->u.many);
                value->u.many = 0;
            }
            if (value->scores != 0) {
                internStarRec_PAL_free(value->scores);
                value->scores = 0;
            }
        }
        if (value->child != 0)
            ChartValue_Free(value->child);
        value = value->next;
    }
}
