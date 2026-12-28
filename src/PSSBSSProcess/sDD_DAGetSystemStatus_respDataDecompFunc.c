/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaClose_resp {
    void *owner;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int DaStatus_fromStr(const char *s, int *out) __asm__("FUN_08089d4c");
int sDD_DAGetSystemStatus_respDataDecompFunc(void *gcf, struct MediaClose_resp *resp) __asm__("FUN_08086f28");

int sDD_DAGetSystemStatus_respDataDecompFunc(void *gcf, struct MediaClose_resp *resp)
{
    int ret = 0;
    int busy;
    const char *ident = 0;

    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sDD_DAGetSystemStatus_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "status", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sDD_DAGetSystemStatus_respDataDecompFunc(), GCFStruct_GetInteger(status) failed.");
    } else if (DaStatus_fromStr(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sDD_DAGetSystemStatus_respDataDecompFunc(), function call PCtrl_GetPhoneResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
