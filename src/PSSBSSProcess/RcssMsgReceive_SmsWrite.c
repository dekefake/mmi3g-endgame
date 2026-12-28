/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int RcssMsgReceive_SmsWrite(struct RcssSrv *s, void *msg) __asm__("FUN_0810cec0");

int RcssMsgReceive_SmsWrite(struct RcssSrv *s, void *msg)
{
    int *value = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsWrite: Invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetInteger(msg, "index", &value) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner, "RcssMsgSend_SmsWrite: GCFStruct_GetInteger(index) failed.");
        }
        if (ok != 0) {
            if (GRemote_onSendResp(s->grc, 179, value, 0) == 0) {
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SmsSendStored: GRemote_onSendResp (GREMOTE_CMD_SmsWrite) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
