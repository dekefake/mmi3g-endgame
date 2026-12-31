#include "ac3_xdm.h"

int ac3_rematrix(const short *end_bin, int *left, int *right, const short *flags, const Ac3Tables *tables)
{
    const Ac3TablePointers *table = &tables->table;
    int band, i, l, r;
    int start, stop;
    int end = end_bin[1];

    if (end_bin[0] < end)
        end = end_bin[0];
    for (band = 0; band < flags[0]; band++) {
        if (flags[band + 1]) {
            start = table->rematrix_bounds[band];
            stop = table->unknown_67[band];
            if (stop > end)
                stop = end;
            for (i = start; i < stop; i++) {
                l = left[i];
                r = right[i];
                left[i] = l + r;
                right[i] = l - r;
            }
        }
    }
    return 0;
}
