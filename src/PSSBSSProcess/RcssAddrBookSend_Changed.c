/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_Write(struct GRemoteCtrl *grc, const void *data, unsigned int len, int dnl) __asm__("FUN_08107168");
void RcssAddrBookSend_Changed(struct GRemoteCtrl *grc, unsigned int *id, unsigned int reason) __asm__("FUN_08117d94");

void RcssAddrBookSend_Changed(struct GRemoteCtrl *grc, unsigned int *id, unsigned int reason)
{
    char buf[512];

    if (id == 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_Changed: Parameter is NULL.");
    } else if (grc->cfg.f80 != 0
               && GRemoteCtrl_Write(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CABV: %u,%u\r\n", *id, reason), 1) != 0
                   && grc != 0)
        CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_Changed: GRemote_WriteExt failed.");
}
