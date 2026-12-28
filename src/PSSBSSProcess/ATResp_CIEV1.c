/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CIEV1(struct GRemoteCtrl *grc) __asm__("FUN_081190e0");

void ATResp_CIEV1(struct GRemoteCtrl *grc)
{
    char buf[40];
    int v;
    int n;

    switch (grc->data.f304) {
    case 0:
    case 2:
    case 3:
    case 4:
        v = 0;
        break;
    default:
        v = (char)grc->data.rssi;
        break;
    }
    switch (grc->data.f308) {
    case 3:
    case 7:
    case 10:
        n = StarRec_PAL_sprintf(buf, "\r\n+CIEV: 1,%u\r\n", v);
        if (grc->cfg.fb0 != 0)
            GRemoteCtrl_ATSend(grc, buf, n);
        break;
    }
}
