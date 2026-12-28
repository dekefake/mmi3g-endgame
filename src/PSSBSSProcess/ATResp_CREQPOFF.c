/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CREQPOFF(struct GRemoteCtrl *grc) __asm__("FUN_0811ae6c");

int ATResp_CREQPOFF(struct GRemoteCtrl *grc)
{
    return GRemoteCtrl_ATSend(grc, "\r\n^CREQPOFF: 1\r\n", 16);
}
