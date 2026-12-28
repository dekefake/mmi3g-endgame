/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PbModelData {
    char manufacturer[0x20];
    char model[0x20];
    int version;
};

struct DmlMgrGetDeviceProperties_resp {
    struct PbModelData *pModelData;
    void *pppServiceList;
    void *pServiceCount;
    int result;
};

unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int DmlMgrResult_fromStr(const char *s, int *out) __asm__("FUN_0805c66c");
int sPB_DmlMgrGetDeviceProperties_respDataDecompFunc(void *gcf, void *pResp)
    __asm__("FUN_0805a504");

int sPB_DmlMgrGetDeviceProperties_respDataDecompFunc(void *gcf, void *pResp)
{
    struct DmlMgrGetDeviceProperties_resp *resp = pResp;
    int ret = 0;
    const char *ident = 0;
    const char *manufacturer = 0;
    const char *model = 0;
    const char *version = 0;
    int ver = 0;

    if (gcf == 0)
        ret = 2;
    else if (pResp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0)
        ret = 1;
    else if (DmlMgrResult_fromStr(ident, &resp->result) != 0)
        ret = 1;
    else if (resp->result == 0) {
        if (GCFStruct_GetString(gcf, "manufacturer", &manufacturer) != 0)
            ret = 1;
        else if (StarRec_PAL_strlen(manufacturer) > 31)
            ret = 1;
        else if (GCFStruct_GetString(gcf, "model", &model) != 0)
            ret = 1;
        else if (StarRec_PAL_strlen(model) > 31)
            ret = 1;
        else if (GCFStruct_GetString(gcf, "version", &version) != 0)
            ret = 1;
        else {
            StarRec_PAL_strcpy(resp->pModelData->manufacturer, manufacturer);
            StarRec_PAL_strcpy(resp->pModelData->model, model);
            resp->pModelData->version = ver;
        }
    } else {
        StarRec_PAL_strcpy(resp->pModelData->manufacturer, "PHONE_VENDOR_UNDEFINED");
        StarRec_PAL_strcpy(resp->pModelData->model, "PHONE_MODEL_UNDEFINED");
        resp->pModelData->version = ver;
    }
    return ret;
}
