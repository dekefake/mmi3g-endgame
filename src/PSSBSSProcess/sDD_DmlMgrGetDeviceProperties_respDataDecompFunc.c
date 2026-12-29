/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DmlModelData {
    char vendor[32];
    char model[32];
    int version;
};

struct DmlProps_resp {
    struct DmlModelData *modelData;
    int f4;
    int f8;
    int result;
};

int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int DmlMgrResult_fromStr(const char *s, int *out) __asm__("FUN_08089ca4");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");

int sDD_DmlMgrGetDeviceProperties_respDataDecompFunc(void *pRespGCFStruct, struct DmlProps_resp *pData) __asm__("FUN_08085c54");

int sDD_DmlMgrGetDeviceProperties_respDataDecompFunc(void *pRespGCFStruct, struct DmlProps_resp *pData)
{
    struct DmlModelData **ppModel = &pData->modelData;
    int ret = 0;
    const char *result = 0;
    char *manufacturer = 0;
    char *model = 0;
    char *version = 0;

    if (pRespGCFStruct == 0)
        ret = 2;
    else if (pData == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0)
        ret = 1;
    else if (DmlMgrResult_fromStr(result, &pData->result) != 0)
        ret = 1;
    else if (pData->result == 0) {
        if (GCFStruct_GetString(pRespGCFStruct, "manufacturer", &manufacturer) != 0) {
            ret = 1;
        } else if (StarRec_PAL_strlen(manufacturer) > 31) {
            ret = 1;
        } else if (GCFStruct_GetString(pRespGCFStruct, "model", &model) != 0) {
            ret = 1;
        } else if (StarRec_PAL_strlen(model) > 31) {
            ret = 1;
        } else if (GCFStruct_GetString(pRespGCFStruct, "version", &version) != 0) {
            ret = 1;
        } else {
            { int k; __asm__ ("" : "=r" (k)); __asm__ ("" : : "r" (k)); }
            StarRec_PAL_strcpy((*ppModel)->vendor, manufacturer);
            StarRec_PAL_strcpy((*ppModel)->model, model);
            (*ppModel)->version = 0;
        }
    } else {
        StarRec_PAL_strcpy((*ppModel)->vendor, "PHONE_VENDOR_UNDEFINED");
        StarRec_PAL_strcpy((*ppModel)->model, "PHONE_MODEL_UNDEFINED");
        (*ppModel)->version = ret;
    }
    return ret;
}
