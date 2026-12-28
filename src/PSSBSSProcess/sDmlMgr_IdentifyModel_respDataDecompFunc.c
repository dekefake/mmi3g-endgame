/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DmlMgr_identifyResp {
    int result;
    void *deviceData;
};

int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int Result_fromStr(const char *s, int *out) __asm__("FUN_0804b9b0");
int DmlMgr_SetModelInfo(void *deviceData, const char *vendor, const char *model, const char *version) __asm__("FUN_0804b180");

int sDmlMgr_IdentifyModel_respDataDecompFunc(void *gcf, void *arg) __asm__("FUN_0804b898");

int sDmlMgr_IdentifyModel_respDataDecompFunc(void *gcf, void *arg)
{
    struct DmlMgr_identifyResp *resp = arg;
    int ret = 0;
    int busy;
    const char *result = 0;
    const char *vendor = 0;
    const char *model = 0;
    const char *version = 0;

    asm ("" : "=r" (busy));
    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &result) != 0
             || GCFStruct_GetIdentifier(gcf, "vendor", &vendor) != 0
             || GCFStruct_GetIdentifier(gcf, "model", &model) != 0
             || GCFStruct_GetIdentifier(gcf, "version", &version) != 0
             || Result_fromStr(result, &resp->result) != 0
             || (resp->result == 0 && DmlMgr_SetModelInfo(resp->deviceData, vendor, model, version) == 0))
        ret = 1;
    asm volatile ("" : : "r" (busy));
    return ret;
}
