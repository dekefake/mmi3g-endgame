/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CLNG(struct GRemoteCtrl *grc, const char *lang) __asm__("FUN_0811b720");

void ATResp_CLNG(struct GRemoteCtrl *grc, const char *lang)
{
    char buf[32];

    if (grc->cfg.f80 != 0)
        GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CLNG: \"%s\"\r\n", lang));
}
