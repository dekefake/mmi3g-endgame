/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
void ATResp_CTELCheck(struct GRemoteCtrl *grc) __asm__("FUN_0811b044");

int ATResp_CHVI(struct GRemoteCtrl *grc) __asm__("FUN_0811b154");

int ATResp_CHVI(struct GRemoteCtrl *grc)
{
    char buf[140];

    GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CHVI: %u,\"%s\"\r\nOK\r\n", 200, "MMI3G"));
    ATResp_CTELCheck(grc);
    return GRemoteCtrl_ATSend(grc, "\r\n^CREQHDI\r\n", 12);
}
