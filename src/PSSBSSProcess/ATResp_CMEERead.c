/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");

int ATResp_CMEERead(struct GRemoteCtrl *grc) __asm__("FUN_0811afb0");

int ATResp_CMEERead(struct GRemoteCtrl *grc)
{
    char buf[12];

    StarRec_PAL_sprintf(buf, "\r\n+CMEE: %u\r\nOK\r\n", grc->cfg.fc8 != 0);
    return GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_strlen(buf));
}
