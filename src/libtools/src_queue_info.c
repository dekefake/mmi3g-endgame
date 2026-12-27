#include "src_types.h"

extern int q_get_free(void *q);
extern int q_get_used(void *q);

int StarRec_SRC_getFreeEntries(SRC *h)
{
    int rc = 0x18002;

    if (h != 0)
        rc = q_get_free(h->q.q12);
    return rc;
}

int StarRec_SRC_getUsedEntries(SRC *h)
{
    int rc = 0x18002;

    if (h != 0)
        rc = q_get_used(h->q.q12);
    return rc;
}
