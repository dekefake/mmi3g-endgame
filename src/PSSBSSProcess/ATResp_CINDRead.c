/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CINDRead(struct GRemoteCtrl *grc) __asm__("FUN_08119250");

void ATResp_CINDRead(struct GRemoteCtrl *grc)
{
    char buf[40];

    GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n+CIND: %u,%u,%u,%u,%u,%u\r\nOK\r\n",
        (char)grc->data.rssi, grc->data.smsNew.index > 0,
                                                     grc->data.f8e98 == 2 || grc->data.f8e98 == 3, 0, grc->data.fd8c, 1));
}
