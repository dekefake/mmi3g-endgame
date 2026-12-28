/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
extern const char *sms_storageNames[] __asm__("d_083b0c24");

int ATResp_CINDTest(struct GRemoteCtrl *grc) __asm__("FUN_0811921c");

int ATResp_CINDTest(struct GRemoteCtrl *grc)
{
    const char **resp = &sms_storageNames[3];

    return GRemoteCtrl_ATSend(grc, *resp, StarRec_PAL_strlen(*resp));
}
