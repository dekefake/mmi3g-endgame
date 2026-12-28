/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CMGLTest(struct GRemoteCtrl *grc) __asm__("FUN_0811a378");

int ATResp_CMGLTest(struct GRemoteCtrl *grc)
{
    char buf[40];

    return GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CMGL: 0,1,2,3,4\r\nOK\r\n"));
}
