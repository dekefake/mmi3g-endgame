/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int SimserviceResult_fromStr(const char *s, int *out) __asm__("FUN_0808a178");

struct DDInst {
    void *owner;
};

struct DDResp {
    struct DDInst *inst;
    int result;
};

int sDD_SimServiceRegisterEvents_respDataDecompFunc(void *pRespGCFStruct, void *pData) __asm__("FUN_080889b4");

int sDD_SimServiceRegisterEvents_respDataDecompFunc(void *pRespGCFStruct, void *pData)
{
    struct DDResp *pResp = pData;
    int ret = 0;
    const char *result = 0;

    if (pResp == 0)
        ret = 2;
    else if (pResp->inst == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->inst->owner,
            "sDD_SimServiceRegisterEvents_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->inst->owner,
            "sDD_SimServiceRegisterEvents_respDataDecompFunc(), GCFStruct_GetIdentifier(\"result\") failed.");
    } else if (SimserviceResult_fromStr(result, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->inst->owner,
            "sDD_SimServiceRegisterEvents_respDataDecompFunc(), DD_PhoneResultID() failed.");
    }
    return ret;
}
