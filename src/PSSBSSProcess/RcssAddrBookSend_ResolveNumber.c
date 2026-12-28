/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct AbNumber {
    char number[41];
    char name[1];
};

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
int AT_HexEncode(char *dst, const char *src) __asm__("FUN_081194bc");
void RcssAddrBookSend_ResolveNumber(struct GRemoteCtrl *grc, struct AbNumber *nums, unsigned int count) __asm__("FUN_08118648");

void RcssAddrBookSend_ResolveNumber(struct GRemoteCtrl *grc, struct AbNumber *nums, unsigned int count)
{
    char buf[512];
    char hex[324];
    unsigned int len;
    unsigned int i;

    if (nums == 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_ResolveNumber: Parameter is NULL.");
        return;
    }
    if (count == 0)
        return;
    len = StarRec_PAL_sprintf(buf, "\r\n^CARN: %u", count);
    for (i = 0; i < count; i++) {
        if (len > 362) {
            if (GRemoteCtrl_ATSend(grc, buf, len) != 0) {
                if (grc != 0)
                    CDispatcher_SendError2Router(grc->owner->owner,
                        "RcssAddrBookSend_ResolveNumber: GRemote_Write failed.");
                break;
            }
            len = 0;
        }
        AT_HexEncode(hex, nums->name);
        len += StarRec_PAL_sprintf(buf + len, ",\"%s\",\"%s\"", nums, hex);
    }
    StarRec_PAL_strcat(buf, "r\n");
    if (GRemoteCtrl_ATSend(grc, buf, len + 2) != 0 && grc != 0)
        CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_ResolveNumber: GRemote_Write failed.");
}
