/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int AT_HexEncode(char *dst, const char *src) __asm__("FUN_081194bc");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CIMI(struct GRemoteCtrl *grc) __asm__("FUN_0811b4b8");

void ATResp_CIMI(struct GRemoteCtrl *grc)
{
    char buf[60];
    char simId[40];
    int len;

    StarRec_PAL_strncpy(simId, grc->data.simId, 40);
#ifdef OLD_SERVICES
    if (grc->cfg.fcc < 200)
        simId[15] = 0;
#endif
    if (simId[0] != 0) {
        len = StarRec_PAL_sprintf(buf, "\r\n+CIMI: \"");
        len += AT_HexEncode(buf + len, simId);
        GRemoteCtrl_ATSend(grc, buf, len + StarRec_PAL_sprintf(buf + len, "\"\r\n"));
    }
}
