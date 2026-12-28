/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");

struct VCardDynReq {
    void *owner;
    int value;
};

int sVCardDyn_BssOppServerDisconnect_callDataCompFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_080a060c");

int sVCardDyn_BssOppServerDisconnect_callDataCompFunc(void *pCallGCFStruct, void *pData)
{
    struct VCardDynReq *pReq = pData;
    int ret = 0;

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_BssOppServerDisconnect_callDataCompFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", pReq->value) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_BssOppServerDisconnect_callDataCompFunc(), function call GCFStruct_AppendIntFV(handle) failed.");
    }
    return ret;
}
