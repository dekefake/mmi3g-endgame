/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");

struct DDReq {
    const char *first;
    int second;
};

int sDD_BssPBFTPConnect_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_0808900c");

int sDD_BssPBFTPConnect_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DDReq *pReq = pData;
    int ret = 0;

    if (pCallGCFStruct == 0)
        ret = 2;
    else if (pReq == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(pCallGCFStruct, "address", pReq->first) != 0)
        ret = 1;
    else if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", pReq->second) != 0)
        ret = 1;
    return ret;
}
