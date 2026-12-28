/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

extern const char *const at_cmerText __asm__("d_083b0c34");

int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");


int ATResp_CMERTest(struct GRemoteCtrl *grc) __asm__("FUN_0811aef8");

int ATResp_CMERTest(struct GRemoteCtrl *grc)
{
    return GRemoteCtrl_ATSend(grc, at_cmerText, StarRec_PAL_strlen(at_cmerText));
}
