/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int PbType_toStr(int storage, const char **out) __asm__("FUN_08089bc4");

struct DDReq {
    int storage;
    int first;
    int last;
};

int sDD_PhoneReadPhonebookEntry_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_08084510");

int sDD_PhoneReadPhonebookEntry_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DDReq *pReq = pData;
    int ret = 0;
    const char *str = 0;

    if (pCallGCFStruct == 0)
        ret = 2;
    else if (pReq == 0)
        ret = 2;
    else if (PbType_toStr(pReq->storage, &str) != 0)
        ret = 1;
    else if (GCFStruct_AppendIdentFV(pCallGCFStruct, "phonebook", str) != 0)
        ret = 1;
    else if (GCFStruct_AppendIntFV(pCallGCFStruct, "first_index", pReq->first) != 0)
        ret = 1;
    else if (GCFStruct_AppendIntFV(pCallGCFStruct, "last_index", pReq->last) != 0)
        ret = 1;
    return ret;
}
