/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CECN(struct GRemoteCtrl *grc, char (*nums)[41], int count) __asm__("FUN_081192c0");

void ATResp_CECN(struct GRemoteCtrl *grc, char (*nums)[41], int count)
{
    char buf[200];
    unsigned int len;
    int i;

    if (grc->cfg.f80 == 0)
        return;
    if (nums == 0 || count == 0)
        return;
    len = StarRec_PAL_sprintf(buf, "\r\n^CECN: ");
    for (i = 0; i < count; i++) {
        if (len > 140) {
            if (GRemoteCtrl_ATSend(grc, buf, len) != 0)
                break;
            len = 0;
        }
        if (i > 0)
            len += StarRec_PAL_sprintf(buf + len, ",");
        len += StarRec_PAL_sprintf(buf + len, "\"%s\"", nums[i]);
    }
    GRemoteCtrl_ATSend(grc, buf, len + StarRec_PAL_sprintf(buf + len, "\r\n"));
}
