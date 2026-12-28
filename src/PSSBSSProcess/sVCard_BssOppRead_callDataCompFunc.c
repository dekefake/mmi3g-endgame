/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCReq {
    void *owner;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");

int sVCard_BssOppRead_callDataCompFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0804f4d0");

int sVCard_BssOppRead_callDataCompFunc(void *pCallGCFStruct, void *pData)
{
    struct VCReq *pReq = pData;
    int ret = 0;

    if (pReq == 0)
        ret = 2;
    else if (pReq->owner == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCard_BssOppRead_callDataCompFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", pReq->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCard_BssOppRead_callDataCompFunc(), GCFStruct_AppendStringFV(handle) failed.");
    } else if (GCFStruct_AppendIdentFV(pCallGCFStruct, "codec", "CODEC_HEX") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCard_BssOppRead_callDataCompFunc(), GCFStruct_AppendStringFV(handle) failed.");
    }
    return ret;
}
