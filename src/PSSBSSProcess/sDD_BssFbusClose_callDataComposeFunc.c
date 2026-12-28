/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");

struct DDReq {
    void *owner;
    int value;
};

int sDD_BssFbusClose_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_080864b8");

int sDD_BssFbusClose_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DDReq *pReq = pData;
    int ret = 0;

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_BssFbusClose_callDataComposeFunc(), invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", pReq->value) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_BssFbusClose_callDataComposeFunc(), GCFStruct_AppendIntFV(handle) failed.");
    }
    return ret;
}
