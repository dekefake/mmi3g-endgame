/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCReq {
    void *owner;
    int handle;
    char address[18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");

int sVCard_BssOppAccept_callDataCompFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0804e918");

int sVCard_BssOppAccept_callDataCompFunc(void *pCallGCFStruct, void *pData)
{
    struct VCReq *pReq = pData;
    int ret = 0;

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCard_BssOppAccept_callDataCompFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "address", pReq->address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCard_BssOppAccept_callDataCompFunc(), GCFStruct_AppendStringFV(address) failed.");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", pReq->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCard_BssOppAccept_callDataCompFunc(), GCFStruct_AppendStringFV(handle) failed.");
    }
    return ret;
}
