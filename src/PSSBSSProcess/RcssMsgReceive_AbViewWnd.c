/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssAbEntry {
    int entryId;
    char pad4[0xb4 - 4];
    void *data;
    int pos;
    int padbc;
};

void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int RcssMsg_GetInteger(void *gcf, const char *key, int *out) __asm__("FUN_08107bd8");
int RcssMsgReceive_AbEntry(struct RcssSrv *s, void *msg, struct RcssAbEntry *e) __asm__("FUN_0810d5d8");
int RcssMsgReceive_AbViewWnd(struct RcssSrv *s, void *msg) __asm__("FUN_0810da1c");

int RcssMsgReceive_AbViewWnd(struct RcssSrv *s, void *msg)
{
    struct RcssAbEntry e;
    int ok = 1;

    StarRec_PAL_memset(&e, 0, sizeof(e));
    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbViewWnd: Invalid message.");
        ok = 0;
    } else if (RcssMsg_GetInteger(msg, "entry_id", &e.entryId) != 0) {
        CDispatcher_SendInfo2Router(s->owner,
            "RcssMsgReceive_AbViewWnd: Received empty response, assume to got info as event.");
        return 3;
    } else {
        if (RcssMsgReceive_AbEntry(s, msg, &e) != 3) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbViewWnd: RcssMsgReceive_AbEntry failed.");
        }
        if (ok != 0) {
            if (e.pos != 0) {
                if (GRemote_onSendResp(s->grc, 185, &e, 0) == 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_AbViewWnd: GRemote_onSendResp (GREMOTE_CMD_AB_Entry_With_Pos) failed.");
                    ok = 0;
                }
            } else if (GRemote_onSendResp(s->grc, 184, &e, 0) == 0) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbViewWnd: GRemote_onSendResp (GREMOTE_CMD_AB_Entry) failed.");
                ok = 0;
            }
        }
    }
    if (e.data != 0)
        internStarRec_PAL_free(e.data);
    if (ok != 0)
        return 3;
    return 0;
}
