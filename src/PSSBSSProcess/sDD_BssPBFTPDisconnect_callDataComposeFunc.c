/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

struct DDReq {
    const char *second;
    int first;
};

int sDD_BssPBFTPDisconnect_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_080891a0");

int sDD_BssPBFTPDisconnect_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct DDReq *pReq = pData;
    int ret = 0;

    if (pCallGCFStruct == 0)
        ret = 2;
    else if (pReq == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", pReq->first) != 0)
        ret = 1;
    else if (GCFStruct_AppendStringFV(pCallGCFStruct, "address", pReq->second) != 0)
        ret = 1;
    return ret;
}
