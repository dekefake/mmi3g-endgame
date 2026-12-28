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
};

int sVCardDyn_DAOpen_callDataCompFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0809eb68");

int sVCardDyn_DAOpen_callDataCompFunc(void *pCallGCFStruct, void *pData)
{
    struct DAOpen_req *pReq = pData;
    int ret = 0;

    if (pReq == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_DAOpen_callDataCompFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (GCFStruct_AppendStringFV(pCallGCFStruct, "comm_inst_name", pReq->commInstName) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_DAOpen_callDataCompFunc(), GCFStruct_AppendStringFV(comm_inst_name) failed.");
    } else if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", pReq->handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_DAOpen_callDataCompFunc(), function call GCFStruct_AppendStringFV(handle) failed.");
    } else if (GCFStruct_AppendIdentFV(pCallGCFStruct, "service", pReq->service) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sVCardDyn_DAOpen_callDataCompFunc(), function call GCFStruct_AppendStringFV(service) failed.");
    }
    return ret;
}
