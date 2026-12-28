/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btcore.h"
#include "byteorder.h"

extern struct dl bt_coreListE __asm__("d_083d8ec4");

int bt_coreQueue(unsigned short op, unsigned char f, struct bt_coreMsg *m, int now)
{
    int ret = 2;
    unsigned char st;

    if (m == 0)
        return 18;
    /* Never link the same element twice: it would point to itself and bt_coreDeinit would never empty the list. */
    if (dl_contains(&bt_coreTxQ, &m->dl) || dl_contains(&bt_corePendQ, &m->dl))
        return 1;
    if (dl_contains(&bt_coreListE, &m->dl))     /* sent, not confirmed yet */
        dl_unlink(&m->dl);
    le16_put(m->op, op);
    m->f10 = f;
    st = bt_coreState;
    if (st == 1 && now == 0)
        dl_insertTail(&bt_corePendQ, &m->dl);
    else if (st == 4 || now != 0) {
        dl_insertTail(&bt_coreTxQ, &m->dl);
        bt_coreKick();
    } else
        ret = 1;
    return ret;
}
