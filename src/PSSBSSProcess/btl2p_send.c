/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btl2p.h"

int btl2p_send(struct btl2p *p, void *buf, unsigned short len) __asm__("FUN_0820d3c4");
int btl2p_check(struct btl2p *p) __asm__("FUN_0820d43c");

struct btl2p_slot btl2p_slots[2] __asm__("d_083c176c");

void *btl2p_ctx __asm__("d_083c178c");

int btl2p_send(struct btl2p *p, void *buf, unsigned short len)
{
    if (p == 0)
        return 3;
    if (buf == 0)
        return 3;
    if (len > 0x2a0)
        return 3;
    StarRec_PAL_memset(&p->tx, 0, sizeof(p->tx));
    p->tx.buf = buf;
    p->tx.len = len;
    p->tx.f0e = 0;
    p->tx.f1f = 0;
    if (bt_l2Send(p->cid, &p->tx) != 2)
        return 5;
    return 0;
}

int btl2p_check(struct btl2p *p)
{
    if (p == 0)
        return 3;
    return 0;
}
