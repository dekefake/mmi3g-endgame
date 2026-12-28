/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

struct ATLock {
    unsigned int status;
    unsigned int fac;
    unsigned int cls;
};

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CLCKState(struct GRemoteCtrl *grc, const struct ATLock *lck) __asm__("FUN_0811aaf4");

const char *lock_facilities[] __asm__("d_083b06ac") = {
    "AO", "OI", "OX", "AI", "IR", "AB", "AG", "AC", "SC"
};

int ATResp_CLCKState(struct GRemoteCtrl *grc, const struct ATLock *lck)
{
    char buf[32];

    return GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CLCK: \"%s\",%u,%u\r\n",
        lock_facilities[lck->fac],
                                                           lck->status, lck->cls));
}
