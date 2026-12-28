/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int AT_HexEncode(char *dst, const char *src) __asm__("FUN_081194bc");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CGSN(struct GRemoteCtrl *grc) __asm__("FUN_08119524");

int ATResp_CGSN(struct GRemoteCtrl *grc)
{
    char buf[120];
    char imei[40];
    int i = 0;
    int j = 0;
    int len;
    const char *src = grc->data.imei;

    for (; src[i] != 0; i++) {
        if (src[i] != ':') {
            imei[j] = src[i];
            j++;
        }
    }
    imei[j] = 0;
    if (imei[0] == 0)
        return 0;
    len = StarRec_PAL_sprintf(buf, "\r\n+CGSN: \"");
    len += AT_HexEncode(buf + len, imei);
    GRemoteCtrl_ATSend(grc, buf, len + StarRec_PAL_sprintf(buf + len, "\"\r\n"));
    return 1;
}
