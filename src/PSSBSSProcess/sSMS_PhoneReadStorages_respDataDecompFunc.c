/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS_gcf {
    char pad00[24];
    void *fields;
};

struct GcfNode {
    struct GcfNode *next;
    char pad04[16];
    const char *value;
};

struct GcfList {
    char pad00[20];
    struct GcfNode *first;
};

struct SMS_readStoragesResp {
    void *owner;
    int **ppReadStorageList;
    unsigned int *pNumReadStorages;
    int **ppWriteStorageList;
    unsigned int *pNumWriteStorages;
    int **ppReceiveStorageList;
    unsigned int *pNumReceiveStorages;
    int result;
};

struct SMS_storageList {
    const char *name;
    int **list;
    unsigned int *count;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08097af0");
int PhoneSmsStorage_fromStr(const char *s, int *out) __asm__("FUN_08097a9c");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfList **fv) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfList *node, int *count) __asm__("GCFStruct_CountListElements");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sSMS_PhoneReadStorages_respDataDecompFunc(struct SMS_gcf *gcf,
                                              struct SMS_readStoragesResp *resp) __asm__("FUN_080951b8");

int sSMS_PhoneReadStorages_respDataDecompFunc(struct SMS_gcf *gcf, struct SMS_readStoragesResp *resp)
{
    int ret = 0;
    const char *ident = 0;
    struct SMS_storageList lists[3] = {
        { "storage_list_rd", resp->ppReadStorageList, resp->pNumReadStorages },
        { "storage_list_wr", resp->ppWriteStorageList, resp->pNumWriteStorages },
        { "storage_list_rx", resp->ppReceiveStorageList, resp->pNumReceiveStorages },
    };
    char buf[256];
    struct GcfList *fv;
    int count;
    unsigned int k;
    int i;
    struct GcfNode *e;

    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sSMS_PhoneReadStorages_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sSMS_PhoneReadStorages_respDataDecompFunc(), function call GCFStruct_GetIdentifier() failed.");
    } else if (PhoneResult_fromStr(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sSMS_PhoneReadStorages_respDataDecompFunc(), function call SMS_PhoneResultID() failed.");
    } else if (resp->result == 1) {
        for (k = 0; k < 3; k++) {
            fv = 0;
            count = 0;
            if (GCFStruct_GetNextFV4Name(gcf->fields, lists[k].name, &fv) != 0) {
                ret = 1;
                StarRec_PAL_sprintf(buf,
                    "sSMS_PhoneReadStorages_respDataDecompFunc(): call GCFStruct_GetNextFV4Name(\"%s\") failed.",
                    lists[k].name);
                CDispatcher_SendError2Router(resp->owner, buf);
            } else if (GCFStruct_CountListElements(fv, &count) != 0) {
                ret = 1;
                StarRec_PAL_sprintf(buf,
                    "sSMS_PhoneReadStorages_respDataDecompFunc(): call GCFStruct_CountListElements(\"%s\") failed.",
                    lists[k].name);
                CDispatcher_SendError2Router(resp->owner, buf);
            } else if (count > 0) {
                *lists[k].list = internStarRec_PAL_calloc(count, 4);
                if (*lists[k].list == 0) {
                    ret = 1;
                    *lists[k].count = 0;
                    CDispatcher_SendError2Router(resp->owner,
                        "sSMS_PhoneReadStorages_respDataDecompFunc(), function call StarRec_PAL_calloc() failed.");
                } else {
                    i = 0;
                    e = fv->first;
                    while (e != 0) {
                        if (PhoneSmsStorage_fromStr(e->value, &(*lists[k].list)[i]) != 0) {
                            ret = 1;
                            internStarRec_PAL_free(*lists[k].list);
                            *lists[k].list = 0;
                            *lists[k].count = 0;
                            e = 0;
                            CDispatcher_SendError2Router(resp->owner,
                                "sSMS_PhoneReadStorages_respDataDecompFunc(), function call SMS_PhoneStorageID() failed.");
                        } else {
                            e = e->next;
                            i++;
                        }
                    }
                    *lists[k].count = count;
                }
            } else {
                *lists[k].list = 0;
                *lists[k].count = 0;
            }
        }
    }
    if (ret != 0)
        resp->result = 5;
    return ret;
}
