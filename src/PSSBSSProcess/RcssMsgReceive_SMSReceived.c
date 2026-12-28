/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
int RcssMsg_GetInteger(void *gcf, const char *key, int *out) __asm__("FUN_08107bd8");
int RcssMsgReceive_SMSReceived(struct RcssSrv *s, void *msg) __asm__("FUN_0810ca30");

extern const struct RcssEnum Rcss_smsStorageEnum[] __asm__("d_08303ee8");

int RcssMsgReceive_SMSReceived(struct RcssSrv *s, void *msg)
{
    int index = 0;
    const char *storage = 0;
    int ok = 1;
    int haveIndex;
    int haveStorage = 0;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SMSReceived(): invalid message.");
        ok = 0;
    } else {
        haveIndex = RcssMsg_GetInteger(msg, "index", &index) == 0;
        if (GCFStruct_GetIdentifier(msg, "storage", &storage) != 0) {
            ok = 0;
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_SMSReceived(): GCFStruct_GetIdentifier(pStorageType) failed.");
        } else
            haveStorage = 1;
        if (haveIndex && haveStorage && index > 0) {
            s->grc->data.smsNew.storage = RcssEnum_ToValue(Rcss_smsStorageEnum, storage);
            s->grc->data.smsNew.index = index;
            if (GRemote_onSendResp(s->grc, 159, &s->grc->data.smsNew, 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_SMSReceived(): GRemote_onSendResp (GREMOTE_CMD_SmsReceived) failed.");
                ok = 0;
            }
        } else if (index == 0) {
            s->grc->data.smsNew.index = 0;
            if (GRemote_onSendResp(s->grc, 103, &s->grc->data.smsNew, 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_SMSReceived(): GRemote_onSendResp (GREMOTE_CMD_NewMessage) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
