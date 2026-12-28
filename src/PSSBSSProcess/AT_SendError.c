/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gremotectrl.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_Write(struct GRemoteCtrl *grc, const void *data, unsigned int len, int dnl) __asm__("FUN_08107168");

void AT_SendError(struct GRemoteCtrl *grc, unsigned int code) __asm__("FUN_081193e4");

void AT_SendError(struct GRemoteCtrl *grc, unsigned int code)
{
    char buf[32];
    int n;

    if (grc->cfg.fc8 != 0)
        n = StarRec_PAL_sprintf(buf, "\r\n+CME ERROR: %u\r\n", code);
    else
        n = StarRec_PAL_sprintf(buf, "\r\nERROR\r\n");
    GRemoteCtrl_Write(grc, buf, n, 1);
}
