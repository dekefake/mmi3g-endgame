/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCResp {
    void *owner;
    char *address;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int PhoneCtrl_fromStr(const char *s, int *out) __asm__("FUN_080a0ae0");
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncpy");

int sVCardDyn_PhoneCtrlGetInstProps_respDataDecompFunc(void *pRespGCFStruct, void *pData) __asm__("FUN_080a010c");

int sVCardDyn_PhoneCtrlGetInstProps_respDataDecompFunc(void *pRespGCFStruct, void *pData)
{
    struct VCResp *pResp = pData;
    int ret = 0;
    const char *result = 0;
    const char *address = 0;

    if (pResp == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCardDyn_PhoneCtrlGetInstProps_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetString(pRespGCFStruct, "address", &address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCardDyn_PhoneCtrlGetInstProps_respDataDecompFunc(), function call GCFStruct_GetIdentifier(address) failed.");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCardDyn_PhoneCtrlGetInstProps_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (PhoneCtrl_fromStr(result, &pResp->result) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVCardDyn_PhoneCtrlGetInstProps_respDataDecompFunc(), function call VCardDyn_DataAccessResultID() failed.");
    } else
        StarRec_PAL_strncpy(pResp->address, address, 17);
    return ret;
}
