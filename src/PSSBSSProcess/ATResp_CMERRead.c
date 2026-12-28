/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");

int ATResp_CMERRead(struct GRemoteCtrl *grc) __asm__("FUN_0811af2c");

int ATResp_CMERRead(struct GRemoteCtrl *grc)
{
    char buf[12];

    StarRec_PAL_sprintf(buf, "\r\n^CMER: 3,0,0,%u\r\nOK\r\n", (grc->cfg.fb0 != 0) * 2);
    return GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_strlen(buf));
}
