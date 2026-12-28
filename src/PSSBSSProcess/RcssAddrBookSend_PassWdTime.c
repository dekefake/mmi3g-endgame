/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
void RcssAddrBookSend_PassWdTime(struct GRemoteCtrl *grc, unsigned int *time) __asm__("FUN_08117bc0");

void RcssAddrBookSend_PassWdTime(struct GRemoteCtrl *grc, unsigned int *time)
{
    char buf[52];

    if (time == 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_PassWdTime: Parameter is NULL.");
    } else if (GRemoteCtrl_ATSend(grc, buf, StarRec_PAL_sprintf(buf, "\r\n^CEAP: %u\r\n", *time)) != 0 && grc != 0)
        CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_PassWdTime: GRemote_Write failed.");
}
