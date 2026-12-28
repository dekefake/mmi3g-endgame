/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

struct VCardReq {
    void *owner;
    const char *value;
};

int sVCard_DASetEventDest_callDataCompFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0804e30c");

int sVCard_DASetEventDest_callDataCompFunc(void *pCallGCFStruct, void *pData)
{
    struct VCardReq *pReq = pData;
    int ret = 0;

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCard_DASetEventDest_callDataCompFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "destination", pReq->value) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCard_DASetEventDest_callDataCompFunc(), GCFStruct_AppendStringFV(destination) failed.");
    }
    return ret;
}
