/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CMGORead(struct GRemoteCtrl *grc) __asm__("FUN_0811a848");

const unsigned int sms_storages[] __asm__("d_08307ec0") = {
    0, 0, 1, 2
};

int ATResp_CMGORead(struct GRemoteCtrl *grc)
{
    char buf[32];
    int on = grc->cfg.fa8 != 0;
    unsigned int st;

    if (grc->data.f8e98 == 0xff)
        st = 0;
    else
        st = grc->data.f8e98;
    return GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CMGO: %u,%u\r\nOK\r\n", on, sms_storages[st]));
}
