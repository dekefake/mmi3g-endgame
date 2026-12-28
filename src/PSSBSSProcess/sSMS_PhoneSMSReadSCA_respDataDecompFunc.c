/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08097af0");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");

struct SMSReadSCAResp {
    char number[64];
    int numberType;
    int result;
};

int sSMS_PhoneSMSReadSCA_respDataDecompFunc(void *pRespGCFStruct, void *pData) __asm__("FUN_080970bc");

int sSMS_PhoneSMSReadSCA_respDataDecompFunc(void *pRespGCFStruct, void *pData)
{
    struct SMSReadSCAResp *pResp = pData;
    int ret = 0;
    const char *error = 0;
    char *number = 0;
    int *numberType = 0;

    if (pRespGCFStruct == 0)
        ret = 2;
    else if (pData == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &error) != 0)
        ret = 1;
    else if (PhoneResult_fromStr(error, &pResp->result) != 0)
        ret = 1;
    else if (GCFStruct_GetString(pRespGCFStruct, "number", &number) != 0)
        ret = 1;
    else if (GCFStruct_GetInteger(pRespGCFStruct, "number_type", &numberType) != 0)
        ret = 1;
    else {
        StarRec_PAL_strncpy(pResp->number, number, 64);
        pResp->number[63] = 0;
        pResp->numberType = *numberType;
    }
    return ret;
}
