/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

extern const char *const at_cmeeText __asm__("d_083b0c38");

int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");


int ATResp_CMEETest(struct GRemoteCtrl *grc) __asm__("FUN_0811af7c");

int ATResp_CMEETest(struct GRemoteCtrl *grc)
{
    return GRemoteCtrl_ATSend(grc, at_cmeeText, StarRec_PAL_strlen(at_cmeeText));
}
