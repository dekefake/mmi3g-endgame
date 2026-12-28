/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CMGW(struct GRemoteCtrl *grc, const unsigned int *index) __asm__("FUN_0811aa5c");

int ATResp_CMGW(struct GRemoteCtrl *grc, const unsigned int *index)
{
    char buf[32];

    return GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n+CMGW: %u", *index));
}
