/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

struct VCardDynReq {
    void *owner;
    const char *value;
};

int sVCardDyn_DASetEventDest_callDataCompFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0809e920");

int sVCardDyn_DASetEventDest_callDataCompFunc(void *pCallGCFStruct, void *pData)
{
    struct VCardDynReq *pReq = pData;
    int ret = 0;

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_DASetEventDest_callDataCompFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "destination", pReq->value) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_DASetEventDest_callDataCompFunc(), function call GCFStruct_AppendStringFV(destination) failed.");
    }
    return ret;
}
