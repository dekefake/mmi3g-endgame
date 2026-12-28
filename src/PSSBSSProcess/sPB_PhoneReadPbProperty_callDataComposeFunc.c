/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int PbType_toStr(int v, const char **out) __asm__("FUN_0805c570");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");

struct PBReadPropertyReq {
    void *owner;
    int type;
};

int sPB_PhoneReadPbProperty_callDataComposeFunc(void *pCallGCFStruct, void *pData)
    __asm__("FUN_08058a10");

int sPB_PhoneReadPbProperty_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct PBReadPropertyReq *pReq = pData;
    void *p = pData;
    int ret = 0;
    const char *str = 0;

    if (pReq == 0)
        ret = 2;
    if (pReq->owner == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->owner,
            "sPB_PhoneReadPbProperty_callDataComposeFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (PbType_toStr(pReq->type, &str) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pReq->owner,
            "sPB_PhoneReadPbProperty_callDataComposeFunc(), function call PB_StorageTypeString() failed.");
    } else if (GCFStruct_AppendIdentFV(pCallGCFStruct, "phonebook", str) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(*(void **)p,
            "sPB_PhoneReadPbProperty_callDataComposeFunc(), function call GCFStruct_AppendStringFV(phonebook) failed.");
    }
    return ret;
}
