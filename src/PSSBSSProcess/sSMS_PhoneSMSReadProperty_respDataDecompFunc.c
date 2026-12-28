/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08097af0");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

struct SMSReadPropertyResp {
    void *owner;
    int *used;
    int *total;
    int result;
};

int sSMS_PhoneSMSReadProperty_respDataDecompFunc(void *pRespGCFStruct, struct SMSReadPropertyResp *pResp)
    __asm__("FUN_080955d0");

int sSMS_PhoneSMSReadProperty_respDataDecompFunc(void *pRespGCFStruct, struct SMSReadPropertyResp *pResp)
{
    int ret = 0;
    const char *error = 0;
    int *used = 0;
    int *total = 0;

    if (pResp == 0 || pResp->owner == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->owner,
            "sSMS_PhoneSMSReadProperty_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &error) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sSMS_PhoneSMSReadProperty_respDataDecompFunc(), function call GCFStruct_GetIdentifier() failed.");
    } else if (PhoneResult_fromStr(error, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sSMS_PhoneSMSReadProperty_respDataDecompFunc(), function call SMS_PhoneResultID() failed.");
    } else if (pResp->result == 1) {
        if (GCFStruct_GetInteger(pRespGCFStruct, "used", &used) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pResp->owner,
                "sSMS_PhoneSMSReadProperty_respDataDecompFunc(), function call GCFStruct_GetInteger(used) failed.");
        } else if (GCFStruct_GetInteger(pRespGCFStruct, "total", &total) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pResp->owner,
                "sSMS_PhoneSMSReadProperty_respDataDecompFunc(), function call GCFStruct_GetInteger(total) failed.");
        } else {
            *pResp->used = *used;
            *pResp->total = *total;
        }
    }
    if (ret != 0)
        pResp->result = 5;
    return ret;
}
