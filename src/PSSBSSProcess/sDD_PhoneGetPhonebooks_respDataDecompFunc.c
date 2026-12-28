/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfNode {
    struct GcfNode *next;
    char pad04[16];
    void *value;
};

struct GcfStruct {
    char pad00[24];
    void *fields;
};

struct DDPhonebooks {
    int avail[12];
    int valid;
};

struct DDPhonebooksResp {
    void *owner;
    struct DDPhonebooks *pbs;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08089b8c");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
int PbType_fromStr(const char *s, unsigned int *out) __asm__("FUN_08089ba8");

int sDD_PhoneGetPhonebooks_respDataDecompFunc(struct GcfStruct *pRespGCFStruct, void *pv)
    __asm__("FUN_08084220");

int sDD_PhoneGetPhonebooks_respDataDecompFunc(struct GcfStruct *pRespGCFStruct, void *pv)
{
    struct DDPhonebooksResp *pResp = pv;
    int ret = 0;
    const char *ident = 0;
    struct GcfNode *node = 0;
    int count = 0;
    unsigned int type;
    struct GcfNode *e;

    if (pv == 0)
        ret = 2;
    else if (pResp->owner == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_PhoneGetPhonebooks_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_PhoneGetPhonebooks_respDataDecompFunc(), function call GCFStruct_GetIdentifier() failed.");
    } else if (PhoneResult_fromStr(ident, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_PhoneGetPhonebooks_respDataDecompFunc(), function call DD_PhoneResultID() failed.");
    } else if (pResp->result == 1) {
        if (GCFStruct_GetNextFV4Name(pRespGCFStruct->fields, "phonebook_list", &node) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pResp->owner,
                "sDD_PhoneGetPhonebooks_respDataDecompFunc(), function call GCFStruct_GetNextFV4Name(phonebook_list) failed.");
        } else if (GCFStruct_CountListElements(node, &count) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pResp->owner,
                "sDD_PhoneGetPhonebooks_respDataDecompFunc(), function call GCFStruct_CountListElements(phonebook_list) failed.");
        } else {
            StarRec_PAL_memset(pResp->pbs, 0, sizeof(*pResp->pbs));
            pResp->pbs->valid = 1;
            if (count > 0) {
                type = 0;
                e = node->value;
                while (e != 0) {
                    if (PbType_fromStr(e->value, &type) != 0) {
                        pResp->pbs->valid = 0;
                        ret = 1;
                        e = 0;
                        CDispatcher_SendError2Router(pResp->owner,
                            "sDD_PhoneGetPhonebooks_respDataDecompFunc(), function call DD_PhoneBookTypeID() failed.");
                    } else if (type <= 11) {
                        pResp->pbs->avail[type] = 1;
                        e = e->next;
                    } else {
                        pResp->pbs->valid = 0;
                        ret = 1;
                        e = 0;
                        CDispatcher_SendError2Router(pResp->owner,
                            "sDD_PhoneGetPhonebooks_respDataDecompFunc(), function call DD_PhoneBookTypeID() failed.");
                    }
                }
            }
        }
    } else if (pResp->result == 2)
        pResp->pbs->valid = 1;
    return ret;
}
