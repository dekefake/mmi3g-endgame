/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08089b8c");

struct DDInst {
    void *owner;
};

struct DDResp {
    struct DDInst *inst;
    int result;
};

int sDD_PhoneDeletePhonebookEntry_respDataDecompFunc(void *pRespGCFStruct, struct DDResp *pResp) __asm__("FUN_080881b4");

int sDD_PhoneDeletePhonebookEntry_respDataDecompFunc(void *pRespGCFStruct, struct DDResp *pResp)
{
    int ret = 0;
    int busy;

    asm ("" : "=r" (busy));
    const char *result = 0;

    if (pResp == 0 || pResp->inst == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->inst->owner,
            "sDD_PhoneDeletePhonebookEntry_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->inst->owner,
            "sDD_PhoneDeletePhonebookEntry_respDataDecompFunc(), GCFStruct_GetIdentifier(\"result\") failed.");
    } else if (PhoneResult_fromStr(result, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->inst->owner,
            "sDD_PhoneDeletePhonebookEntry_respDataDecompFunc(), DD_PhoneResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
