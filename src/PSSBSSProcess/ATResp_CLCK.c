/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct ATLock {
    unsigned int status;
    unsigned int fac;
    unsigned int cls;
};

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CLCK(struct GRemoteCtrl *grc, const struct ATLock *lck) __asm__("FUN_0811ab44");

int ATResp_CLCK(struct GRemoteCtrl *grc, const struct ATLock *lck)
{
    char buf[20];
    int n;

    if (lck->cls != 0)
        n = StarRec_PAL_sprintf(buf, "\r\n+CLCK: %u,%u\r\n", lck->status, lck->cls);
    else
        n = StarRec_PAL_sprintf(buf, "\r\n+CLCK: %u", lck->status);
    return GRemoteCtrl_ATSend(grc, buf, n);
}
