/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08097af0");

struct SMSInst {
    void *owner;
};

struct SMSResp {
    struct SMSInst *inst;
    int result;
};

int sSMS_PhoneRegisterEvents_respDataDecompFunc(void *pRespGCFStruct, struct SMSResp *pResp) __asm__("FUN_08095ce8");

int sSMS_PhoneRegisterEvents_respDataDecompFunc(void *pRespGCFStruct, struct SMSResp *pResp)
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
            "sSMS_PhoneRegisterEvents_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->inst->owner,
            "sSMS_PhoneRegisterEvents_respDataDecompFunc(), GCFStruct_GetIdentifier(\"result\") failed.");
    } else if (PhoneResult_fromStr(result, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->inst->owner,
            "sSMS_PhoneRegisterEvents_respDataDecompFunc(), SMS_PhoneResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
