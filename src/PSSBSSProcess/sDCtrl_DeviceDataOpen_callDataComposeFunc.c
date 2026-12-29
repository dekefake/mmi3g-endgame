/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceDataOpen_req {
    char *pBTAddress;
    char *pService;
    char *pSysCall;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sDCtrl_DeviceDataOpen_callDataComposeFunc(void *gcf, void *req)
    __asm__("FUN_080b6bac");

int sDCtrl_DeviceDataOpen_callDataComposeFunc(void *gcf, void *arg)
{
    struct DeviceDataOpen_req *req = arg;
    int ret = 0;
    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "assigned_device", req->pBTAddress) != 0)
        ret = 1;
    else if (GCFStruct_AppendStringFV(gcf, "address", req->pService) != 0)
        ret = 1;
    else if (GCFStruct_AppendStringFV(gcf, "service", req->pSysCall) != 0)
        ret = 1;
    return ret;
}
