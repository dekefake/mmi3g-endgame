/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CPMS(struct GRemoteCtrl *grc, const struct GRemoteCtrl_SmsStore *sms) __asm__("FUN_0811a7c0");

void ATResp_CPMS(struct GRemoteCtrl *grc, const struct GRemoteCtrl_SmsStore *sms)
{
    char buf[80];
    int len;

    if (sms == 0)
        len = StarRec_PAL_sprintf(buf, "\r\n+CPMS: 0,0,0,0,0,0");
    else
        len = StarRec_PAL_sprintf(buf, "\r\n+CPMS: %u,%u,%u,%u,%u,%u", sms[0].used, sms[0].total, sms[1].used,
            sms[1].total,
                                  sms[2].used, sms[2].total);
    GRemoteCtrl_ATSend(grc, buf, len);
}
