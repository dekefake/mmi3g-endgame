/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
int RcssMsgReceive_SmsBufferState(struct RcssSrv *s, void *msg) __asm__("FUN_08109830");

const struct RcssEnum Rcss_smsBufferEnum[] __asm__("d_08303e40") = {
    { 1, "SMS_BUFFER_SPACE" },
    { 2, "SMS_BUFFER_FULL" },
    { 3, "SMS_BUFFER_FULL_WAITING" },
    { 0 },
};

int RcssMsgReceive_SmsBufferState(struct RcssSrv *s, void *msg)
{
    int ok = 1;
    const char *id = 0;
    int buffer = 1;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SmsBufferState: Invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "buffer", &id) != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_SmsBufferState: GCFStruct_GetIdentifier(SMS_BUFFER) failed, assuming selected SMS storage!");
        else
            buffer = RcssEnum_ToValue(Rcss_smsBufferEnum, id);
        if (ok == 0)
            return 0;
        if (s->grc->data.f8e98 != buffer) {
            s->grc->data.f8e98 = buffer;
            if (GRemote_onSendResp(s->grc, 0xa4, &buffer, buffer) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_SmsBufferState: GRemote_onSendResp (GREMOTE_CMD_SmsBufferState) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
