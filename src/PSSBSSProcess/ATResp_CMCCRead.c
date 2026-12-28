/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CMCCRead(struct GRemoteCtrl *grc) __asm__("FUN_0811a908");

int ATResp_CMCCRead(struct GRemoteCtrl *grc)
{
    char buf[20];

    return GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CMCC: %u\r\nOK\r\n", grc->data.missedCalls));
}
