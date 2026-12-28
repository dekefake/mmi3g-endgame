/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int RcssMsgReceive_AbPassWdTime(struct RcssSrv *s, void *msg) __asm__("FUN_0810cf5c");

int RcssMsgReceive_AbPassWdTime(struct RcssSrv *s, void *msg)
{
    int *value = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_AbPassWdTime: Invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetInteger(msg, "time", &value) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_AbPassWdTime: GCFStruct_GetInteger(REENTRY_TIME) failed.");
        }
        if (ok != 0) {
            if (GRemote_onSendResp(s->grc, 181, value, 0) == 0) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_AbPassWdTime: GRemote_onSendResp (GREMOTE_CMD_AB_PassWdTime) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
