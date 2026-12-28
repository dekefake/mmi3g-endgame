/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08097af0");
int PhoneSmsstatus_fromStr(const char *s, int *out) __asm__("FUN_080979f4");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");

struct SMSEntry {
    char name[64];
    int status;
    char pdu[400];
};

struct SMSDetailResp {
    struct SMSEntry *entry;
    int result;
};

int sSMS_PhoneSMSPeekDetail_respDataDecompFunc(void *pRespGCFStruct, void *pData) __asm__("FUN_080958b8");

int sSMS_PhoneSMSPeekDetail_respDataDecompFunc(void *pRespGCFStruct, void *pData)
{
    struct SMSDetailResp *pResp = pData;
    int ret = 0;
    const char *error = 0;
    const char *status = 0;
    char *name = 0;
    char *pdu = 0;

    if (pRespGCFStruct == 0)
        ret = 2;
    else if (pData == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &error) != 0)
        ret = 1;
    else if (PhoneResult_fromStr(error, &pResp->result) != 0)
        ret = 1;
    else if (GCFStruct_GetIdentifier(pRespGCFStruct, "status", &status) != 0)
        ret = 1;
    else if (PhoneSmsstatus_fromStr(status, &pResp->entry->status) != 0)
        ret = 1;
    else if (GCFStruct_GetString(pRespGCFStruct, "name", &name) != 0)
        ret = 1;
    else if (GCFStruct_GetString(pRespGCFStruct, "pdu", &pdu) != 0)
        ret = 1;
    else {
        StarRec_PAL_strncpy(pResp->entry->name, name, 64);
        StarRec_PAL_strncpy(pResp->entry->pdu, pdu, 400);
    }
    return ret;
}
