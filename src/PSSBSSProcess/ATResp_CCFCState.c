/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct ATCallFwd {
    unsigned int status;
    unsigned int reason;
    unsigned int cls;
    char number[164];
    unsigned int type;
    unsigned int time;
};

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CCFCState(struct GRemoteCtrl *grc, const struct ATCallFwd *cf) __asm__("FUN_0811ab98");

int ATResp_CCFCState(struct GRemoteCtrl *grc, const struct ATCallFwd *cf)
{
    char buf[80];

    return GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CCFC: %u,%u,\"%s\",%u,%u,%u\r\n", cf->reason,
        cf->status, cf->number,
                                                           cf->type, cf->cls, cf->time));
}
