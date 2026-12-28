/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
};

struct DDReq {
    struct DD *dd;
    int storage;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int PbType_toStr(int storage, const char **out) __asm__("FUN_08089bc4");

int sDD_PhoneDeletePhonebook_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0808836c");

int sDD_PhoneDeletePhonebook_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DDReq *pReq = pData;
    int ret = 0;
    const char *str = 0;

    if (pReq == 0 || pReq->dd == 0)
        ret = 2;
    else if (pCallGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pReq->dd->owner,
            "sDD_PhoneDeletePhonebook_callDataComposeFunc(), invalid parameter \"pCallGCFStruct\".");
    } else if (PbType_toStr(pReq->storage, &str) != 0 || GCFStruct_AppendIdentFV(pCallGCFStruct, "phonebook", str) != 0)
        ret = 1;
    return ret;
}
