#include "ac3_xdm.h"

int ac3_delta_bit_alloc(const short *deltoffst, const short *deltlen, const short *deltba, int deltnseg, short *delta, int band,
                        const Ac3Tables *tables)
{
    int i, j;

    for (i = 0; i < 50; i++)
        delta[i] = 0;
    for (i = 0; i < deltnseg; i++) {
        if (deltlen[i] > 0) {
            band += deltoffst[i];
            for (j = 0; j < deltlen[i]; j++) {
                if (band >= 50)
                    return -17;
                delta[band++] = tables->table.delta[deltba[i]];
            }
        }
    }
    return 0;
}
