/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DDReq {
    void *owner;
    const char *address;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

int sDD_BssGapServiceListGet_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_08089910");

int sDD_BssGapServiceListGet_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DDReq *pReq = pData;
    int ret = 0;

    if (pCallGCFStruct == 0)
        ret = 2;
    else if (pReq == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(pCallGCFStruct, "address", pReq->address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_BssGapServiceListGet_callDataComposeFunc(), GCFStruct_AppendStringFV(address) failed.");
    }
    return ret;
}
