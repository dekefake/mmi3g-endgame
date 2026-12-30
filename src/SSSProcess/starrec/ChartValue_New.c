/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

int chartValue_once = 0;

struct ChartValue *ChartValue_New(struct Chart *chart, int f32, int key, int count, int kind)
{
    struct ChartValue *value = mempool_calloc(chart->valuePool);

    if (value == 0) {
        CHART_FAIL(chart, chartValue_once);
        return 0;
    }
    value->key = key;
    value->f32 = f32;
    value->kind = kind;
    value->count = count;
    if (count == 1) {
        value->scores = &value->u.one;
    } else if (count != 0) {
        value->u.many = internStarRec_PAL_calloc(4, count);
        if (value->u.many == 0) {
            ChartValue_Free(value);
            CHART_FAIL(chart, chartValue_once);
            return 0;
        }
        value->scores = internStarRec_PAL_calloc(4, count);
        if (value->scores == 0) {
            ChartValue_Free(value);
            CHART_FAIL(chart, chartValue_once);
            return 0;
        }
    }
    return value;
}
