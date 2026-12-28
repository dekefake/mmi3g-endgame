/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "rcssmsg.h"

struct RcssEnum {
    int value;
    const char *name;
};

struct RcssNode {
    struct RcssNode *next;
    int pad[4];
    void *value;
};

struct RcssMsgIn {
    char pad[0x18];
    struct RcssNode *root;
};

struct RcssSms {
    int storage;
    int index;
    int status;
    char name[41];
    char pdu[363];
    int smsId;
    int part;
    int total;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_GetPduSmsFromGcf(struct RcssSrv *s, struct RcssMsgIn *msg, struct RcssSms **out) __asm__("FUN_08109b58");

extern const struct RcssEnum Rcss_smsStorageEnum[] __asm__("d_08303ee8");

const struct RcssEnum Rcss_smsStatusEnum[] __asm__("d_08303e98") = {
    { 0, "SMS_STATUS_RECEIVED_UNREAD" },
    { 1, "SMS_STATUS_RECEIVED_READ" },
    { 2, "SMS_STATUS_STORED_UNSENT" },
    { 3, "SMS_STATUS_STORED_SENT" },
    { 4, "SMS_STATUS_ALL" },
    { 0 },
};

int RcssMsgReceive_GetPduSmsFromGcf(struct RcssSrv *s, struct RcssMsgIn *msg, struct RcssSms **out)
{
    struct RcssSms *list = 0;
    int storage = 0;
    const char *storageId = 0;
    struct RcssNode *indexL = 0;
    struct RcssNode *statusL = 0;
    struct RcssNode *nameL = 0;
    struct RcssNode *pduL = 0;
    struct RcssNode *smsIdL = 0;
    struct RcssNode *partL = 0;
    struct RcssNode *totalL = 0;
    int nIndex = 0;
    int nPdu = 0;
    int n = 0;
    int ok = 1;
    int i;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetPduSmsFromGcf: Invalid message.");
        ok = 0;
    }
    if (ok != 0) {
        if (GCFStruct_GetIdentifier(msg, "storage", &storageId) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_GetIdentifier(SMS_STORAGE_TYPE) failed, assuming selected SMS storage!");
        } else
            storage = RcssEnum_ToValue(Rcss_smsStorageEnum, storageId);
        if (GCFStruct_GetNextFV4Name(msg->root, "index_list", &indexL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_INDEX_LIST) failed.");
            ok = 0;
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "status_list", &statusL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_STATUS_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "name_list", &nameL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_NAME_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "pdu_list", &pduL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_PDU_LIST) failed.");
            ok = 0;
        }
        GCFStruct_GetNextFV4Name(msg->root, "sms_id_list", &smsIdL);
        GCFStruct_GetNextFV4Name(msg->root, "part_number_list", &partL);
        GCFStruct_GetNextFV4Name(msg->root, "total_number_list", &totalL);
    }
    if (ok != 0) {
        if (GCFStruct_CountListElements(indexL, &nIndex) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_CountListElements(pIndexList) failed.");
            ok = 0;
        }
        if (GCFStruct_CountListElements(pduL, &nPdu) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_CountListElements(pPduList) failed.");
            ok = 0;
        } else if (nPdu > nIndex) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_GetPduSmsFromGcf: List sizes are not identical --> pPduList.");
            ok = 0;
        }
        if (statusL != 0) {
            if (GCFStruct_CountListElements(statusL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_CountListElements(pStateList) failed.");
                ok = 0;
            } else if (nPdu != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetPduSmsFromGcf: List sizes are not identical --> pStateList.");
                ok = 0;
            }
        }
        if (nameL != 0) {
            if (GCFStruct_CountListElements(nameL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_CountListElements(pNameList) failed.");
                ok = 0;
            } else if (nPdu != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetPduSmsFromGcf: List sizes are not identical --> pNameList.");
                ok = 0;
            }
        }
        if (smsIdL != 0) {
            if (GCFStruct_CountListElements(smsIdL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_CountListElements(pSMSIDList) failed.");
                ok = 0;
            } else if (nPdu != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetPduSmsFromGcf: List sizes are not identical --> pSMSIDList.");
                ok = 0;
            }
        }
        if (partL != 0) {
            if (GCFStruct_CountListElements(partL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_CountListElements(pPartNbrList) failed.");
                ok = 0;
            } else if (nPdu != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetPduSmsFromGcf: List sizes are not identical --> pPartNbrList.");
                ok = 0;
            }
        }
        if (totalL != 0) {
            if (GCFStruct_CountListElements(totalL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetPduSmsFromGcf: GCFStruct_CountListElements(pTotalNbrList) failed.");
                ok = 0;
            } else if (nPdu != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetPduSmsFromGcf: List sizes are not identical --> pTotalNbrList.");
                ok = 0;
            }
        }
    }
    if (ok != 0 && nIndex != 0) {
        list = internStarRec_PAL_calloc(nIndex, sizeof(struct RcssSms));
        if (list == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetPduSmsFromGcf: Can not allocate pSmsList");
            ok = 0;
        } else {
            StarRec_PAL_memset(list, 0, nIndex * sizeof(struct RcssSms));
            indexL = indexL->value;
            if (statusL != 0)
                statusL = statusL->value;
            if (nameL != 0)
                nameL = nameL->value;
            if (pduL != 0)
                pduL = pduL->value;
            if (smsIdL != 0)
                smsIdL = smsIdL->value;
            if (partL != 0)
                partL = partL->value;
            if (totalL != 0)
                totalL = totalL->value;
            for (i = 0; indexL != 0; i++) {
                list[i].storage = storage;
                list[i].index = (int)indexL->value;
                indexL = indexL->next;
                if (statusL != 0) {
                    list[i].status = RcssEnum_ToValue(Rcss_smsStatusEnum, statusL->value);
                    statusL = statusL->next;
                }
                if (nameL != 0) {
                    StarRec_PAL_strncpy(list[i].name, nameL->value, 40);
                    nameL = nameL->next;
                }
                if (pduL != 0) {
                    StarRec_PAL_strncpy(list[i].pdu, pduL->value, 362);
                    pduL = pduL->next;
                }
                if (smsIdL != 0 && partL != 0 && totalL != 0) {
                    list[i].smsId = (int)smsIdL->value;
                    list[i].part = (int)partL->value;
                    list[i].total = (int)totalL->value;
                    smsIdL = smsIdL->next;
                    partL = partL->next;
                    totalL = totalL->next;
                } else {
                    list[i].smsId = 0;
                    list[i].part = 1;
                    list[i].total = 1;
                }
            }
        }
    }
    if (ok == 0) {
        if (list != 0)
            internStarRec_PAL_free(list);
        *out = 0;
        return 0;
    }
    *out = list;
    return nIndex;
}
