/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssAbProfile {
    char id;
    char name[50];
    char user[40];
    char pwd[41];
    char trusted;
    char active;
    unsigned int time;
};

struct RcssAbProfileInfo {
    unsigned int count;
    unsigned int active;
    unsigned int max;
    struct RcssAbProfile profile[1];
};

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GRemoteCtrl_ATSend(struct GRemoteCtrl *grc, const char *s, unsigned int len) __asm__("FUN_0810713c");
int AT_HexEncode(char *dst, const char *src) __asm__("FUN_081194bc");
void RcssAddrBookSend_ProfileInfo(struct GRemoteCtrl *grc, struct RcssAbProfileInfo *info) __asm__("FUN_08117a50");

void RcssAddrBookSend_ProfileInfo(struct GRemoteCtrl *grc, struct RcssAbProfileInfo *info)
{
    char buf[500];
    int ok = 1;
    unsigned int pos;
    unsigned int i;

    if (info == 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_ProfileInfo: Parameter is NULL.");
        return;
    }
    if (grc->cfg.f80 == 0)
        return;
    pos = StarRec_PAL_sprintf(buf, "\r\n^CNAP: %u,%u,%u\r\n", info->count, info->active, info->max);
    if (GRemoteCtrl_ATSend(grc, buf, pos) != 0) {
        if (grc != 0)
            CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_ProfileInfo: GRemote_Write failed.");
        ok = 0;
    }
    pos = 0;
    for (i = 0; i < info->count; i++) {
        if (pos > 300) {
            if (GRemoteCtrl_ATSend(grc, buf, pos) != 0) {
                if (grc != 0)
                    CDispatcher_SendError2Router(grc->owner->owner,
                        "RcssAddrBookSend_ProfileInfo: GRemote_Write failed.");
                ok = 0;
                break;
            }
            pos = 0;
        }
        pos += StarRec_PAL_sprintf(buf + pos, "\r\n^CLAP: %u,\"%s\",\"%s\",\"", info->profile[i].id,
            info->profile[i].name, info->profile[i].user);
        pos += AT_HexEncode(buf + pos, info->profile[i].pwd);
        pos += StarRec_PAL_sprintf(buf + pos, "\",%u,%u,%u\r\n", info->profile[i].trusted, info->profile[i].active,
            info->profile[i].time);
    }
    if (ok != 0 && GRemoteCtrl_ATSend(grc, buf, pos) != 0 && grc != 0)
        CDispatcher_SendError2Router(grc->owner->owner, "RcssAddrBookSend_ProfileInfo: GRemote_Write failed.");
}
