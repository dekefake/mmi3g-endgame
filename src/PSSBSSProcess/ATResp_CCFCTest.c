/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CCFCTest(struct GRemoteCtrl *grc) __asm__("FUN_08119820");

int ATResp_CCFCTest(struct GRemoteCtrl *grc)
{
    return GRemoteCtrl_ATSend(grc, "\r\n+CCFC: (0,1,2,3,4,5)\r\nOK\r\n",
        StarRec_PAL_strlen("\r\n+CCFC: (0,1,2,3,4,5)\r\nOK\r\n"));
}
