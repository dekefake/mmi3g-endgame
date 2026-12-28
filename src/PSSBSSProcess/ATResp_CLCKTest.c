/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");

int ATResp_CLCKTest(struct GRemoteCtrl *grc) __asm__("FUN_081197ec");

int ATResp_CLCKTest(struct GRemoteCtrl *grc)
{
    return GRemoteCtrl_ATSend(grc,
        "\r\n^CLCK: (\"AO\",\"OI\",\"OX\",\"AI\",\"IR\",\"AB\",\"AG\",\"AC\",\"SC\")\r\nOK\r\n",
        StarRec_PAL_strlen("\r\n^CLCK: (\"AO\",\"OI\",\"OX\",\"AI\",\"IR\",\"AB\",\"AG\",\"AC\",\"SC\")\r\nOK\r\n"));
}
