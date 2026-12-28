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

struct RcssTextSms {
    int storage;
    int index;
    int status;
    char smsc[20];
    char name[41];
    char number[41];
    char timestamp[54];
    int zone;
    int f172;
    void *text;
};

int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetNextFV4Name(struct RcssNode *root, const char *name, struct RcssNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct RcssNode *node, int *count) __asm__("GCFStruct_CountListElements");
int RcssMsgReceive_GetTextSmsFromGcf(struct RcssSrv *s, struct RcssMsgIn *msg, struct RcssTextSms **out) __asm__("FUN_08109fd8");

extern const struct RcssEnum Rcss_smsStorageEnum[] __asm__("d_08303ee8");
extern const struct RcssEnum Rcss_smsStatusEnum[] __asm__("d_08303e98");

int RcssMsgReceive_GetTextSmsFromGcf(struct RcssSrv *s, struct RcssMsgIn *msg, struct RcssTextSms **out)
{
    struct RcssTextSms *list = 0;
    int storage = 0;
    struct RcssNode *indexL = 0;
    const char *storageId = 0;
    struct RcssNode *statusL = 0;
    struct RcssNode *smscL = 0;
    struct RcssNode *nameL = 0;
    struct RcssNode *numberL = 0;
    struct RcssNode *timestampL = 0;
    struct RcssNode *zoneL = 0;
    struct RcssNode *textL = 0;
    int nIndex = 0;
    int nText = 0;
    int n = 0;
    int ok = 1;
    int i;

    if (s == 0)
        ok = 0;
    else if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetTextSmsFromGcf: Invalid message.");
        ok = 0;
    }
    if (ok != 0) {
        if (GCFStruct_GetIdentifier(msg, "storage", &storageId) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_GetIdentifier(SMS_STORAGE_TYPE) failed, assuming selected SMS storage!");
        } else
            storage = RcssEnum_ToValue(Rcss_smsStorageEnum, storageId);
        if (GCFStruct_GetNextFV4Name(msg->root, "index_list", &indexL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_INDEX_LIST) failed.");
            ok = 0;
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "status_list", &statusL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_STATUS_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "service_center", &smscL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_SERVICECENTER_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "name_list", &nameL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_NAME_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "number_list", &numberL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_NUMBER_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "timestamp_list", &timestampL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_TIMESTAMP_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "zone_list", &zoneL) != 0) {
            if (s != 0)
                CDispatcher_SendInfo2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_ZONE_LIST) failed.");
        }
        if (GCFStruct_GetNextFV4Name(msg->root, "text_list", &textL) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_GetNextFV4Name (SMS_TEXT_LIST) failed.");
            ok = 0;
        }
    }
    if (ok != 0) {
        if (GCFStruct_CountListElements(indexL, &nIndex) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_CountListElements(pIndexList) failed.");
            ok = 0;
        }
        if (GCFStruct_CountListElements(textL, &nText) != 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_CountListElements(pTextList) failed.");
            ok = 0;
        } else if (nText > nIndex) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner,
                    "RcssMsgReceive_GetTextSmsFromGcf: List sizes are not identical --> pTextList.");
            ok = 0;
        }
        if (statusL != 0) {
            if (GCFStruct_CountListElements(statusL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_CountListElements(pStateList) failed.");
                ok = 0;
            } else if (nText != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: List sizes are not identical --> pStateList.");
                ok = 0;
            }
        }
        if (smscL != 0) {
            if (GCFStruct_CountListElements(smscL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_CountListElements(pSmscList) failed.");
                ok = 0;
            } else if (nText != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: List sizes are not identical --> pSmscList.");
                ok = 0;
            }
        }
        if (nameL != 0) {
            if (GCFStruct_CountListElements(nameL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_CountListElements(pNameList) failed.");
                ok = 0;
            } else if (nText != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: List sizes are not identical --> pNameList.");
                ok = 0;
            }
        }
        if (numberL != 0) {
            if (GCFStruct_CountListElements(numberL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_CountListElements(pNumberList) failed.");
                ok = 0;
            } else if (nText != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: List sizes are not identical --> pNumberList.");
                ok = 0;
            }
        }
        if (timestampL != 0) {
            if (GCFStruct_CountListElements(timestampL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_CountListElements(pTimeStampList) failed.");
                ok = 0;
            } else if (nText != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: List sizes are not identical --> pTimeStampList.");
                ok = 0;
            }
        }
        if (zoneL != 0) {
            if (GCFStruct_CountListElements(zoneL, &n) != 0) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: GCFStruct_CountListElements(pZoneList) failed.");
                ok = 0;
            } else if (nText != n) {
                if (s != 0)
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_GetTextSmsFromGcf: List sizes are not identical --> pZoneList.");
                ok = 0;
            }
        }
    }
    if (ok != 0 && nIndex != 0) {
        list = internStarRec_PAL_calloc(nIndex, sizeof(struct RcssTextSms));
        if (list == 0) {
            if (s != 0)
                CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_GetTextSmsFromGcf: Can not allocate pSmsList");
            ok = 0;
        } else {
            StarRec_PAL_memset(list, 0, nIndex * sizeof(struct RcssTextSms));
            indexL = indexL->value;
            if (statusL != 0)
                statusL = statusL->value;
            if (smscL != 0)
                smscL = smscL->value;
            if (nameL != 0)
                nameL = nameL->value;
            if (numberL != 0)
                numberL = numberL->value;
            if (timestampL != 0)
                timestampL = timestampL->value;
            if (zoneL != 0)
                zoneL = zoneL->value;
            if (textL != 0)
                textL = textL->value;
            for (i = 0; indexL != 0; i++) {
                list[i].storage = storage;
                list[i].index = (int)indexL->value;
                indexL = indexL->next;
                if (statusL != 0) {
                    list[i].status = RcssEnum_ToValue(Rcss_smsStatusEnum, statusL->value);
                    statusL = statusL->next;
                }
                if (smscL != 0) {
                    StarRec_PAL_strncpy(list[i].smsc, smscL->value, 19);
                    smscL = smscL->next;
                }
                if (nameL != 0) {
                    StarRec_PAL_strncpy(list[i].name, nameL->value, 40);
                    nameL = nameL->next;
                }
                if (numberL != 0) {
                    StarRec_PAL_strncpy(list[i].number, numberL->value, 40);
                    numberL = numberL->next;
                }
                if (timestampL != 0) {
                    StarRec_PAL_strncpy(list[i].timestamp, timestampL->value, 49);
                    timestampL = timestampL->next;
                }
                if (zoneL != 0) {
                    list[i].zone = (int)zoneL->value;
                    zoneL = zoneL->next;
                }
                if (textL != 0) {
                    list[i].text = textL->value;
                    textL = textL->next;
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
