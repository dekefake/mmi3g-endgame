/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CIEV3(struct GRemoteCtrl *grc) __asm__("FUN_081191b8");

void ATResp_CIEV3(struct GRemoteCtrl *grc)
{
    char buf[40];
    int n;

    if (grc->data.f308 == 3 && grc->data.f310 == 2) {
        n = StarRec_PAL_sprintf(buf, "\r\n+CIEV: 3,%u\r\n", grc->data.f8e98 == 2 || grc->data.f8e98 == 3);
        if (grc->cfg.fb0 != 0)
            GRemoteCtrl_ATSend(grc, buf, n);
    }
}
