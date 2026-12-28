/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CREG(struct GRemoteCtrl *grc, const char *mode) __asm__("FUN_08118ffc");

void ATResp_CREG(struct GRemoteCtrl *grc, const char *mode)
{
    char buf[20];

    GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n+CREG: %s%u\r\n", mode, grc->data.f304));
}
