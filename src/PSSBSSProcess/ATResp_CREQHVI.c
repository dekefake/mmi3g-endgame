/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CREQHVI(struct GRemoteCtrl *grc, const char *ver) __asm__("FUN_0811b764");

void ATResp_CREQHVI(struct GRemoteCtrl *grc, const char *ver)
{
    char buf[40];
    int n;

    if (ver == 0)
        n = StarRec_PAL_sprintf(buf, "\r\n^CREQHVI: \"\",,,%s,200\r\n", "MMI3G");
    else
        n = StarRec_PAL_sprintf(buf, "\r\n^CREQHVI: \"%s\",,,%s,200\r\n", ver, "MMI3G");
    GRemoteCtrl_ATSend(grc, buf, n);
}
