/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");

struct DAOpen_req {
    void *owner;
    const char *commInstName;
    int handle;
    const char *service;
    const char *format;
};

int sDD_DAOpen_CallDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_08085470");

int sDD_DAOpen_CallDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DAOpen_req *pReq = pData;
    int ret = 0;
    register int busy asm ("r12");

    asm ("" : "=r" (busy));
    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DAOpen_CallDataComposeFunc(), invalid Parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "comm_inst_name", pReq->commInstName) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DAOpen_CallDataComposeFunc(), GCFStruct_AppendStringFV(comm_inst_name) failed.");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", pReq->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DAOpen_CallDataComposeFunc(), GCFStruct_AppendIntFV(handle) failed.");
    } else if (GCFStruct_AppendIdentFV(pCallGCFStruct, "service", pReq->service) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DAOpen_CallDataComposeFunc(), GCFStruct_AppendIdentFV(service) failed.");
    } else if (({ int r_ = GCFStruct_AppendIdentFV(pCallGCFStruct, "format",
        pReq->format); asm volatile ("" : : "r" (busy)); r_; }) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sDD_DAOpen_CallDataComposeFunc(), GCFStruct_AppendIdentFV(format) failed.");
    }
    return ret;
}
