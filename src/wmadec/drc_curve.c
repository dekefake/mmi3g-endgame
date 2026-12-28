/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse -fno-gcse */
#include "drc.h"

double drcApplyDrcCurve(struct drc *drc, double level)
{
    struct drc_point *point = drc->options.points;
    int i = 0;

    if (i < drc->options.point_count - 1) {
        int size = sizeof(struct drc_point);
        struct drc_point *next = (struct drc_point *)((char *)point + size);

        for (; i < drc->options.point_count - 1; i++) {
            double *value = &point->level;
            double *slope = value;
            double low = *value++;

            slope += 2;
            if (low <= level && level <= next->level)
                return *value + *slope * (level - low);
            next = (struct drc_point *)((char *)next + size);
            point = (struct drc_point *)((char *)point + size);
        }
    }
    return 0.0;
}
