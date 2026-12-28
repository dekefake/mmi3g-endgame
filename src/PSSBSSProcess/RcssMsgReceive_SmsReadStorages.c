/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-if-conversion */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssNode {
    struct RcssNode *next;
    int pad[4];
    int value;
};

struct RcssMsgIn {
    int type;
    char pad[0x14];
    struct RcssNode *root;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_SmsReadStorages(struct RcssSrv *s, struct RcssMsgIn *msg) __asm__("FUN_081098f8");

extern const struct RcssEnum Rcss_smsStorageEnum[] __asm__("d_08303ee8");

int RcssMsgReceive_SmsReadStorages(struct RcssSrv *s, struct RcssMsgIn *msg)
{
    int storage = 0;
    int flag = 0;
    struct RcssNode *storageL = 0;
    struct RcssNode *usedL = 0;
    struct RcssNode *totalL = 0;
    int nStorage = 0;
    int nUsed = 0;
    int nTotal = 0;
    int ok = 1;
    unsigned int i;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_SmsReadStorages: Invalid message.");
        ok = 0;
    } else {
        if (GCFStruct_GetNextFV4Name(msg->root, "storage_list", &storageL) != 0) {
            ok = 0;
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SmsReadStorages: GCFStruct_GetNextFV4Name (SMS_STORAGE_TYPE_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "used_list", &usedL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SmsReadStorages: GCFStruct_GetNextFV4Name (SMS_USED_LIST) failed.");
            ok = 0;
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "total_list", &totalL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SmsReadStorages: GCFStruct_GetNextFV4Name (SMS_TOTAL_LIST) failed.");
            ok = 0;
        }
    }
    if (ok == 0)
        return 0;
    if (GCFStruct_CountListElements(storageL, &nStorage) != 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_SmsReadStorages: GCFStruct_CountListElements(pStorageTypeList) failed.");
        ok = 0;
    }
    if (GCFStruct_CountListElements(usedL, &nUsed) != 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_SmsReadStorages: GCFStruct_CountListElements(pUsedList) failed.");
        ok = 0;
    }
    if (GCFStruct_CountListElements(totalL, &nTotal) != 0) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_SmsReadStorages: GCFStruct_CountListElements(pTotalList) failed.");
        ok = 0;
    } else if (nUsed != nTotal) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_SmsReadStorages: List sizes are not identical --> pTotalList.");
        ok = 0;
    }
    if (nStorage == 1 && nUsed > 1)
        flag = 1;
    if (flag) {
        if (nUsed != 3) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SmsReadStorages: Expecting 3 values for used and total storage size!");
            ok = 0;
        }
    } else if (nStorage != nUsed) {
        if (s != 0)
            CDispatcher_SendError2Router(s->owner,
                "RcssMsgReceive_SmsReadStorages: List sizes are not identical --> pStorageTypeList.");
        ok = 0;
    }
    if (ok == 0)
        return 0;
    if (nUsed != 0) {
        storageL = (struct RcssNode *)storageL->value;
        usedL = (struct RcssNode *)usedL->value;
        totalL = (struct RcssNode *)totalL->value;
        i = 0;
        while ((usedL != 0) & (i < 3)) {
            struct RcssNode *next;

            if (storageL != 0) {
                storage = RcssEnum_ToValue(Rcss_smsStorageEnum, (const char *)storageL->value);
                storageL = storageL->next;
            }
            s->grc->data.sms[i].storage = storage;
            s->grc->data.sms[i].used = usedL->value;
            next = usedL->next;
            usedL = next;
            s->grc->data.sms[i].total = totalL->value;
            totalL = totalL->next;
            i++;
        }
    }
    if (ok != 0) {
        if (GRemote_onSendResp(s->grc, 0xa6, s->grc->data.sms, 0) == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_SmsReadStorages: GRemote_onSendResp (GREMOTE_CMD_SMSStoreState) failed.");
            ok = 0;
        }
    }
    if (ok != 0)
        return 3;
    return 0;
}
