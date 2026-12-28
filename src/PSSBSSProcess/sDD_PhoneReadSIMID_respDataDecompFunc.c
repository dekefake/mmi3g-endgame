/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08089b8c");

struct DDResp {
    void *owner;
    char *value;
    int result;
};

int sDD_PhoneReadSIMID_respDataDecompFunc(void *pRespGCFStruct, struct DDResp *pResp) __asm__("FUN_08087b28");

int sDD_PhoneReadSIMID_respDataDecompFunc(void *pRespGCFStruct, struct DDResp *pResp)
{
    int ret = 0;
    int busy;

    asm ("" : "=r" (busy));
    const char *result = 0;
    const char *value = 0;

    if (pResp == 0)
        ret = 2;
    else if (pResp->owner == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_PhoneReadSIMID_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_PhoneReadSIMID_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (PhoneResult_fromStr(result, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sDD_PhoneReadSIMID_respDataDecompFunc(), function call DD_PhoneResultID() failed.");
    } else if (pResp->result == 1) {
        if (({ int r_ = GCFStruct_GetString(pRespGCFStruct, "sim_id",
            &value); asm volatile ("" : : "r" (busy)); r_; }) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pResp->owner,
                "sDD_PhoneReadSIMID_respDataDecompFunc(), function call GCFStruct_GetString(sim_id) failed.");
        } else
            StarRec_PAL_strncpy(pResp->value, value, 63);
    }
    return ret;
}
