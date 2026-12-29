/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DmlMgrRegisterDmlService_req {
    char *pBTAddress;
    char *pService;
    char *pSysCall;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int PCtrl_ResultToValue(const char *name, int *out) __asm__("FUN_08149764");
int sPCtrl_DmlMgrRegisterDmlService_callDataComposeFunc(void *gcf, void *req)
    __asm__("FUN_08146d7c");
int sPCtrl_DmlMgrRegisterDmlService_respDataDecompFunc(void *gcf, int *resp) __asm__("FUN_08146de8");

int sPCtrl_DmlMgrRegisterDmlService_callDataComposeFunc(void *gcf, void *arg)
{
    struct DmlMgrRegisterDmlService_req *req = arg;
    int ret = 0;
    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "address", req->pBTAddress) != 0)
        ret = 1;
    else if (GCFStruct_AppendStringFV(gcf, "service", req->pService) != 0)
        ret = 1;
    else if (GCFStruct_AppendStringFV(gcf, "syscall", req->pSysCall) != 0)
        ret = 1;
    return ret;
}

int sPCtrl_DmlMgrRegisterDmlService_respDataDecompFunc(void *gcf, int *resp)
{
    int ret = 0;
    const char *result = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &result) != 0
             || PCtrl_ResultToValue(result, resp) != 0)
        ret = 1;
    return ret;
}
