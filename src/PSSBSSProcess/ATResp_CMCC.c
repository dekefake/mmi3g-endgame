/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CMCC(struct GRemoteCtrl *grc) __asm__("FUN_0811a944");

void ATResp_CMCC(struct GRemoteCtrl *grc)
{
    char buf[20];
    int n;

    if (grc->data.f310 == 2) {
        n = StarRec_PAL_sprintf(buf, "\r\n^CMCC: %u\r\n", grc->data.missedCalls);
        if (grc->cfg.fac != 0)
            GRemoteCtrl_ATSend(grc, buf, n);
    }
}
