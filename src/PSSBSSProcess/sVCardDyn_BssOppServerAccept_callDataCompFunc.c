/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCReq {
    void *owner;
    char address[18];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

int sVCardDyn_BssOppServerAccept_callDataCompFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0809edac");

int sVCardDyn_BssOppServerAccept_callDataCompFunc(void *pCallGCFStruct, void *pData)
{
    struct VCReq *pReq = pData;
    int ret = 0;

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_BssOppServerAccept_callDataCompFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "address", pReq->address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_BssOppServerAccept_callDataCompFunc(), function call GCFStruct_AppendStringFV(address) failed.");
    }
    return ret;
}
