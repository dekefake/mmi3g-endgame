/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

int RcssMsgReceive_PINCount(struct RcssSrv *s, void *msg) __asm__("FUN_0810accc");

int RcssMsgReceive_PINCount(struct RcssSrv *s, void *msg)
{
    int *count = 0;
    int ok = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_PINCount(): invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetInteger(msg, "pin_count", &count) != 0) {
            ok = 0;
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_PINCount(): GCFStruct_GetInteger(pin_count) failed.");
        }
        if (ok == 0)
            return 0;
        s->grc->data.fd8c = *count;
        if (GRemote_onSendResp(s->grc, 0x90, 0, 0) == 0) {
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_PINCount(): GRemote_onSendResp (GREMOTE_CMD_PinRetries) failed.");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
