/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DmlMgrGetDeviceProperties_req {
    char *pBTAddress;
    char *pService;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sRcCtrl_DmlMgrGetDeviceProperties_callDataComposeFunc(void *gcf, void *pData)
    __asm__("FUN_0812008c");

int sRcCtrl_DmlMgrGetDeviceProperties_callDataComposeFunc(void *gcf, void *pData)
{
    struct DmlMgrGetDeviceProperties_req *req = pData;
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "address", req->pBTAddress) != 0)
        ret = 1;
    else if (GCFStruct_AppendStringFV(gcf, "service", req->pService) != 0)
        ret = 1;
    return ret;
}
