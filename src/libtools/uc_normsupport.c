#include "norm.h"

typedef struct UdTab {
    void *f0;
    void *f4;
    unsigned short *idx;
} UdTab;

int UC_NORMSUPPORT_LNOC(UdTab *h, int c)
{
    unsigned char f = norm_recs[h->idx[c]].flags;

    if (f & 2)
        return 1;
    if (!(f & 1))
        return 2;
    if (f & 4)
        return 3;
    return 0;
}
