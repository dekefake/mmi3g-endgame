/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "crdser.h"

int crdser_sniff(struct crdser *s) __asm__("FUN_08211ff4");
int crdser_nop(void) __asm__("FUN_08212058");

void *btport_ctx __asm__("d_083c15b8");

struct crdser_cfg crdser_cfg __asm__("d_083d354c");

void *crdser_ctx __asm__("d_083d355c");

unsigned char crdser_flag __asm__("d_083d3560");

struct crdser_secReg crdser_secReg __asm__("d_083d3564");

struct crdser_sdpRec crdser_sdpRec __asm__("d_083d3578");

int crdser_sniff(struct crdser *s)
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

int crdser_nop(void)
{
    return 0;
}
