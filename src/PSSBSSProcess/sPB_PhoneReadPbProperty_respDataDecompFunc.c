/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB_pbProperties {
    int used;
    int total;
    int firstIndex;
    int lastIndex;
};

struct PB_propertyResp {
    void *owner;
    struct PB_pbProperties *pProperties;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_0805c538");

int sPB_PhoneReadPbProperty_respDataDecompFunc(void *pRespGCFStruct, struct PB_propertyResp *pResp) __asm__("FUN_08058aa4");

int sPB_PhoneReadPbProperty_respDataDecompFunc(void *pRespGCFStruct, struct PB_propertyResp *pResp)
{
    int ret = 0;
    int busy;
    const char *ident = 0;
    int *used = 0;
    int *total = 0;
    int *firstIndex = 0;
    int *lastIndex = 0;

    asm ("" : "=r" (busy));
    if (pResp == 0)
        ret = 2;
    else if (pResp->owner == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_PhoneReadPbProperty_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_PhoneReadPbProperty_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (PhoneResult_fromStr(ident, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_PhoneReadPbProperty_respDataDecompFunc(), function call PB_PhoneResultID() failed.");
    } else if (GCFStruct_GetInteger(pRespGCFStruct, "used", &used) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_PhoneReadPbProperty_respDataDecompFunc(), function call GCFStruct_GetInteger(used) failed.");
    } else if (GCFStruct_GetInteger(pRespGCFStruct, "total", &total) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_PhoneReadPbProperty_respDataDecompFunc(), function call GCFStruct_GetInteger(total) failed.");
    } else if (GCFStruct_GetInteger(pRespGCFStruct, "first_index", &firstIndex) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_PhoneReadPbProperty_respDataDecompFunc(), function call GCFStruct_GetInteger(first_index) failed.");
    } else if (GCFStruct_GetInteger(pRespGCFStruct, "last_index", &lastIndex) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sPB_PhoneReadPbProperty_respDataDecompFunc(), function call GCFStruct_GetInteger(last_index) failed.");
    } else {
        pResp->pProperties->used = *used;
        pResp->pProperties->total = *total;
        pResp->pProperties->firstIndex = *firstIndex;
        pResp->pProperties->lastIndex = *lastIndex;
        asm volatile ("" : : "r" (busy));
    }
    return ret;
}
