#include "src_types.h"

extern int q_sync(void *q);
extern int q_discard(void *q);
extern void q_zero(void *p);
extern void src_clear(void *p);
extern void src_clear_buf(void *p);

int src_queue_clear(SRC *h)
{
    int rc = 0x18002;

    if (h != 0) {
        SRCQ *q = &h->q;

        if (q->p16 != 0)
            q_zero(q->p16);
        if (q->p20 != 0)
            src_clear(q->p20);
        if (q->p24 != 0)
            src_clear_buf(q->p24);
        rc = q_sync(q->q12);
    }
    return rc;
}

int StarRec_SRC_flushQueue(SRC *h)
{
    int rc = 0x18002;

    if (h != 0)
        rc = q_sync(h->q.q12);
    return rc;
}

int StarRec_SRC_discardFromQueue(SRC *h)
{
    int rc = 0x18002;

    if (h != 0)
        rc = q_discard(h->q.q12);
    return rc;
}
