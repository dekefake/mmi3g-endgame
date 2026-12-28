/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

void ATResp_CLIRUnsol(struct GRemoteCtrl *grc, const unsigned int *v) __asm__("FUN_08119714");

void ATResp_CLIRUnsol(struct GRemoteCtrl *grc, const unsigned int *v)
{
    char buf[32];

    GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CLIR: %u,%u\r\n", v[1], v[0]));
}
