/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int RcssMsg_GetInteger(void *gcf, const char *key, int *out) __asm__("FUN_08107bd8");
int RcssMsgReceive_AbCreate(struct RcssSrv *s, void *msg) __asm__("FUN_0810de38");

int RcssMsgReceive_AbCreate(struct RcssSrv *s, void *msg)
{
    int entryId;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbCreate: Invalid message.");
        ok = 0;
    } else {
        if (RcssMsg_GetInteger(msg, "entry_id", &entryId) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbCreate: GetInteger(AB_ENTRY_ID) failed.");
        }
        if (ok != 0) {
            if (GRemote_onSendResp(s->grc, 188, &entryId, 0) == 0) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbCreate: GRemote_onSendResp (GREMOTE_CMD_AB_Create) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
