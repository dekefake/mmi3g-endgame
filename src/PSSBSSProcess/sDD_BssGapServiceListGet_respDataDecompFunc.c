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

struct DDServiceListResp {
    void *owner;
    int result;
    void *list;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int BssGapError_fromStr(const char *s, int *out) __asm__("FUN_08089cc0");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");

int sDD_BssGapServiceListGet_respDataDecompFunc(struct GcfStruct *pRespGCFStruct, struct DDServiceListResp *pResp)
    __asm__("FUN_08089960");

int sDD_BssGapServiceListGet_respDataDecompFunc(struct GcfStruct *pRespGCFStruct, struct DDServiceListResp *pResp)
{
    int ret = 0;
    const char *error = 0;
    struct GcfNode *node = 0;
    int count = 0;
    struct GcfNode *e;

    if (pRespGCFStruct == 0)
        ret = 2;
    else if (pResp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(pRespGCFStruct, "error", &error) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_BssGapServiceListGet_respDataDecompFunc(), GCFStruct_GetIdentifier(error) failed.");
    } else if (BssGapError_fromStr(error, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_BssGapServiceListGet_respDataDecompFunc(), function call DD_GetBssGapResultID() failed.");
    } else if (GCFStruct_GetNextFV4Name(pRespGCFStruct->fields, "service_list", &node) != 0) {
        ret = 1;
        pResp->result = 3;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_BssGapServiceListGet_respDataDecompFunc(), function call GCFStruct_GetNextFV4Name(service_list) failed.");
    } else if (GCFStruct_CountListElements(node, &count) != 0) {
        ret = 1;
        pResp->result = 3;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_BssGapServiceListGet_respDataDecompFunc(), function call GCFStruct_CountListElements() failed.");
    } else if (count > 0) {
        e = node->value;
        while (e != 0) {
            if (GCFStrArray_Add(pResp->list, e->value) != 0) {
                ret = 1;
                pResp->result = 3;
                e = 0;
                CDispatcher_SendError2Router(pResp->owner,
                    "sDD_BssGapServiceListGet_respDataDecompFunc(), function call GCFStrArray_Add() failed.");
            } else
                e = e->next;
        }
    }
    return ret;
}
