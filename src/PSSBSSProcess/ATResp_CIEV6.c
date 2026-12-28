/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CIEV6(struct GRemoteCtrl *grc) __asm__("FUN_0811b6dc");

void ATResp_CIEV6(struct GRemoteCtrl *grc)
{
    char buf[20];
    int n;

    n = StarRec_PAL_sprintf(buf, "\r\n+CIEV: 6,%u\r\n", 1);
    if (grc->cfg.fb0 != 0)
        GRemoteCtrl_ATSend(grc, buf, n);
}
