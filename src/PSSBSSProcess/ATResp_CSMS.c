/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CSMS(struct GRemoteCtrl *grc, const struct GRemoteCtrl_SmsSettings *set) __asm__("FUN_0811ada8");

void ATResp_CSMS(struct GRemoteCtrl *grc, const struct GRemoteCtrl_SmsSettings *set)
{
    char buf[40];

    if (set != 0 && grc->cfg.f80 != 0 && set->valid != 0)
        GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CSMS: %u,%u,%u\r\n", set->periode, set->report,
            set->store));
}
