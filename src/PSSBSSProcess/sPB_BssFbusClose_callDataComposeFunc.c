/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");

struct PBReq {
    void *owner;
    int value;
};

int sPB_BssFbusClose_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0805ad58");

int sPB_BssFbusClose_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct PBReq *pReq = pData;
    int ret = 0;

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sPB_BssFbusClose_callDataComposeFunc(), invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", pReq->value) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sPB_BssFbusClose_callDataComposeFunc(), GCFStruct_AppendIntFV(handle) failed.");
    }
    return ret;
}
