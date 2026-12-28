/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
int RcssMsgReceive_SmsGetStorageProp(struct RcssSrv *s, void *msg) __asm__("FUN_081096bc");

const struct RcssEnum Rcss_smsMemEnum[] __asm__("d_08303ec8") = {
    { 0, "SMS_MEMID_RD" },
    { 1, "SMS_MEMID_WR" },
    { 2, "SMS_MEMID_RX" },
    { 0 },
};

const struct RcssEnum Rcss_smsStorageEnum[] __asm__("d_08303ee8") = {
    { 0, "SMS_STORAGE_SM" },
    { 1, "SMS_STORAGE_ME" },
    { 2, "SMS_STORAGE_MT" },
    { 0 },
};

int RcssMsgReceive_SmsGetStorageProp(struct RcssSrv *s, void *msg)
{
    int ok = 1;
    int storage = 0;
    int mem = 3;
    const char *storageId = 0;
    const char *memId = 0;
    int *used = 0;
    int *total = 0;
    struct GRemoteCtrl *grc;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SmsGetStorageProp: Invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetIdentifier(msg, "storage", &storageId) != 0)
            CDispatcher_SendInfo2Router(s->owner,
                "RcssMsgReceive_SmsGetStorageProp: GCFStruct_GetIdentifier(SMS_STORAGE_TYPE) failed, assuming selected SMS storage!");
        else
            storage = RcssEnum_ToValue(Rcss_smsStorageEnum, storageId);
        if (GCFStruct_GetIdentifier(msg, "mem_id", &memId) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SmsGetStorageProp: GCFStruct_GetIdentifier(psms_memID) failed.");
            ok = 0;
        } else
            mem = RcssEnum_ToValue(Rcss_smsMemEnum, memId);
        if (GCFStruct_GetInteger(msg, "used", &used) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SmsGetStorageProp: GCFStruct_GetInteger (sms_used) failed.");
            ok = 0;
        } else if (GCFStruct_GetInteger(msg, "total", &total) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SmsGetStorageProp: GCFStruct_GetInteger (sms_total) failed.");
            ok = 0;
        } else {
            if (ok == 0)
                return 0;
            grc = s->grc;
            grc->data.sms[mem].used = *used;
            grc->data.sms[mem].total = *total;
            *(long *)&grc->data.sms[mem].storage = storage;
            if (GRemote_onSendResp(grc, 0xa0, &grc->data.sms[mem], 0) == 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_SmsGetStorageProp: GRemote_onSendResp (GREMOTE_CMD_SmsStorageProp) failed.");
                ok = 0;
            }
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
