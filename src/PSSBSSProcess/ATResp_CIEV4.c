/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CIEV4(struct GRemoteCtrl *grc) __asm__("FUN_0811b690");

void ATResp_CIEV4(struct GRemoteCtrl *grc)
{
    unsigned int n = StarRec_PAL_strlen("\r\n+CIEV: 4,0\r\n");

    if (grc->cfg.fb0 != 0)
        GRemoteCtrl_ATSend(grc, "\r\n+CIEV: 4,0\r\n", n);
}
