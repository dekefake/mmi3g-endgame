/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB_gcf {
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

struct PB_phonebooksResp {
    void *owner;
    unsigned int **ppPhonePhonebooks;
    int *pNumOfPhonePhonebooks;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_0805c538");
int PbType_fromStr(const char *s, unsigned int *out) __asm__("FUN_0805c554");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfList **fv) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfList *node, int *count) __asm__("GCFStruct_CountListElements");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int sPB_PhoneGetPhonebooks_respDataDecompFunc(struct PB_gcf *gcf, struct PB_phonebooksResp *resp) __asm__("FUN_08058d60");

int sPB_PhoneGetPhonebooks_respDataDecompFunc(struct PB_gcf *gcf, struct PB_phonebooksResp *resp)
{
    int ret = 0;
    unsigned int *list = 0;
    int i = 0;
    const char *ident = 0;
    struct GcfList *fv = 0;
    int count = 0;
    struct GcfNode *e;

    if (resp == 0)
        ret = 2;
    else if (resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_PhoneGetPhonebooks_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_PhoneGetPhonebooks_respDataDecompFunc(), function call GCFStruct_GetIdentifier() failed.");
    } else if (PhoneResult_fromStr(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPB_PhoneGetPhonebooks_respDataDecompFunc(), function call PB_PhoneResultID() failed.");
    } else if (resp->result == 1) {
        if (GCFStruct_GetNextFV4Name(gcf->fields, "phonebook_list", &fv) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sPB_PhoneGetPhonebooks_respDataDecompFunc(), function call GCFStruct_GetNextFV4Name(phonebook_list) failed.");
        } else if (GCFStruct_CountListElements(fv, &count) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(resp->owner,
                "sPB_PhoneGetPhonebooks_respDataDecompFunc(), function call GCFStruct_CountListElements(phonebook_list) failed.");
        } else {
            if (count > 0) {
                list = internStarRec_PAL_calloc(count, sizeof(unsigned int));
                if (list == 0) {
                    count = 0;
                    ret = 1;
                    CDispatcher_SendError2Router(resp->owner,
                        "sPB_PhoneGetPhonebooks_respDataDecompFunc(), function call StarRec_PAL_calloc() failed.");
                } else {
                    e = fv->first;
                    while (e != 0) {
                        if (PbType_fromStr(e->value, &list[i]) != 0) {
                            internStarRec_PAL_free(list);
                            ret = 1;
                            list = 0;
                            e = 0;
                            count = 0;
                            CDispatcher_SendError2Router(resp->owner,
                                "sPB_PhoneGetPhonebooks_respDataDecompFunc(), function call PB_PhoneBookTypeID() failed.");
                        } else {
                            e = e->next;
                            i++;
                        }
                    }
                }
            }
            *resp->ppPhonePhonebooks = list;
            *resp->pNumOfPhonePhonebooks = count;
        }
    }
    return ret;
}
