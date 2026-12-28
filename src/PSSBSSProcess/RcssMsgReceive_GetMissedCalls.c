/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int RcssMsgReceive_GetMissedCalls(struct RcssSrv *s, void *msg) __asm__("FUN_0810c768");

int RcssMsgReceive_GetMissedCalls(struct RcssSrv *s, void *msg)
{
    int *count = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetMissedCalls(): invalid message.");
        ok = 0;
    } else if (GCFStruct_GetInteger(msg, "count", &count) != 0) {
        CDispatcher_SendError2Router(s->owner,
            "RcssMsgReceive_GetMissedCalls(): GCFStruct_GetInteger(MISSEDCALLS_COUNT) failed.");
        ok = 0;
    } else {
        s->grc->data.missedCalls = *count;
        if (GRemote_onSendResp(s->grc, 110, count, 0) == 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_GetMissedCalls(): GRemote_onSendResp (GREMOTE_CMD_MissedCallsState) failed.");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
