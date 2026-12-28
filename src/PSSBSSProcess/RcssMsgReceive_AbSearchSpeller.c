/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int RcssMsgReceive_AbSearchSpeller(struct RcssSrv *s, void *msg) __asm__("FUN_0810dc14");

int RcssMsgReceive_AbSearchSpeller(struct RcssSrv *s, void *msg)
{
    const char *name = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbSearchSpeller: Invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetString(msg, "matched_name", &name) != 0)
            CDispatcher_SendInfo2Router(s->owner, "RcssMsgReceive_AbSearchSpeller: Error receiveing AB_MATCHED_NAME!");
        if (GRemote_onSendResp(s->grc, 189, name, 0) == 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_AbSearchSpeller: GRemote_onSendResp (GREMOTE_CMD_AB_Entry) failed.");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
