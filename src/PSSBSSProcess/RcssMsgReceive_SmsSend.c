/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int RcssMsgReceive_SmsSend(struct RcssSrv *s, void *msg) __asm__("FUN_0810cd88");

int RcssMsgReceive_SmsSend(struct RcssSrv *s, void *msg)
{
    int *value = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SmsSend(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetInteger(msg, "sms_ref", &value) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_SmsSend(): GCFStruct_GetInteger(pSmsReference) failed.");
        }
        if (ok != 0) {
            if (GRemote_onSendResp(s->grc, 177, value, 0) == 0) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SmsSend: GRemote_onSendResp (GREMOTE_CMD_SmsSend) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
