/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int GRemoteCtrl_GetF9c(struct GRemoteCtrl *grc) __asm__("FUN_08107690");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void ATResp_CREG(struct GRemoteCtrl *grc, const char *mode) __asm__("FUN_08118ffc");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CREGRead(struct GRemoteCtrl *grc) __asm__("FUN_0811908c");

int ATResp_CREGRead(struct GRemoteCtrl *grc)
{
    char buf[12];

    StarRec_PAL_sprintf(buf, ",%u", GRemoteCtrl_GetF9c(grc) != 0);
    ATResp_CREG(grc, buf);
    return GRemoteCtrl_ATSend(grc, "OK\r\n", 4);
}
