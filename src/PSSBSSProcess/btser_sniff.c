/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btser.h"

int btser_sniff(struct btser *s) __asm__("FUN_0820bff8");

void *btser_ctx __asm__("d_083c15bc");

unsigned char btser_flag __asm__("d_083c15c0");

struct btser_secReg btser_secReg __asm__("d_083c15c4");

struct btser_sdpRec btser_sdpRec __asm__("d_083c15d8");

struct btser_cfg btser_cfg __asm__("d_083c1670");

int btser_sniff(struct btser *s)
{
    int ret = 0;
    int r;
    struct btport_uev uev;

    StarRec_PAL_memset(&uev, 0, sizeof(uev));
    if (s == 0)
        return 3;
    r = obex_linkSniff(&s->link);
    switch (r) {
    case 0:
        uev.code = 12;
        s->cb(&uev, s->ctx);
        break;
    case 2:
        break;
    default:
        ret = 5;
        break;
    }
    return ret;
}
