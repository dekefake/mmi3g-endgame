/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneModelData {
    char manufacturer[0x20];
    char model[0x20];
    char version[0x20];
};

struct DmlMgrGetDeviceProperties_req {
    char *pBTAddress;
    char *pService;
};

struct DmlMgrGetDeviceProperties_resp {
    struct PhoneModelData *pPhoneModelData;
    void *pppServiceList;
    void *pServiceCount;
    int result;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int PCtrl_ResultToValue(const char *name, int *out) __asm__("FUN_08149764");
int sPCtrl_DmlMgrGetDeviceProperties_callDataComposeFunc(void *gcf, struct DmlMgrGetDeviceProperties_req *req)
    __asm__("FUN_08146f60");
int sPCtrl_DmlMgrGetDeviceProperties_respDataDecompFunc(void *gcf, struct DmlMgrGetDeviceProperties_resp *resp)
    __asm__("FUN_08146fbc");

int sPCtrl_DmlMgrGetDeviceProperties_callDataComposeFunc(void *gcf, struct DmlMgrGetDeviceProperties_req *arg)
{
    register struct DmlMgrGetDeviceProperties_req *req asm("r11") = arg;
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "address", arg->pBTAddress) != 0
             || GCFStruct_AppendStringFV(gcf, "service", req->pService) != 0)
        ret = 1;
    return ret;
}

int sPCtrl_DmlMgrGetDeviceProperties_respDataDecompFunc(void *gcf, struct DmlMgrGetDeviceProperties_resp *arg)
{
    register struct DmlMgrGetDeviceProperties_resp *resp asm("r10") = arg;
    int ret = 0;
    const char *ident = 0;
    const char *manufacturer = 0;
    const char *model = 0;
    const char *version = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0
             || PCtrl_ResultToValue(ident, &resp->result) != 0)
        ret = 1;
    else if (resp->result == 0) {
        if (GCFStruct_GetString(gcf, "manufacturer", &manufacturer) != 0
            || StarRec_PAL_strlen(manufacturer) > 31
            || GCFStruct_GetString(gcf, "model", &model) != 0
            || StarRec_PAL_strlen(model) > 31
            || GCFStruct_GetString(gcf, "version", &version) != 0
            || StarRec_PAL_strlen(version) > 31)
            ret = 1;
        else {
            StarRec_PAL_strcpy(resp->pPhoneModelData->manufacturer, manufacturer);
            StarRec_PAL_strcpy(resp->pPhoneModelData->model, model);
            StarRec_PAL_strcpy(resp->pPhoneModelData->version, version);
        }
    }
    return ret;
}
