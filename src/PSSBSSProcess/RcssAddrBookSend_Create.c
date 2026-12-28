/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
void RcssAddrBookSend_Create(struct GRemoteCtrl *grc, unsigned int *id) __asm__("FUN_08118a6c");

void RcssAddrBookSend_Create(struct GRemoteCtrl *grc, unsigned int *id)
{
    char buf[200];

    if (id == 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_Create: Parameter is NULL.");
    } else if (GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CABC: %u\r\n", *id)) != 0 && grc != 0)
        CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_Create: GRemote_Write failed.");
}
