/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0x5f4 - 0x04];
    struct BssGapCall hci;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespSendHCICommand(const char *error, const char *result) __asm__("FUN_081b12ec");

int BssGap_RespSendHCICommand(const char *error, const char *result)
{
    int ok = 0;

    if (result == 0)
        result = "";
    if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(bssgap.hci.timer) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespSendHCICommand(): BSS_StopTimer() failed.");
    else if (bssgap.hci.call == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespSendHCICommand(): invalid response.");
    else if (GCFStruct_AppendStringFV(bssgap.hci.call, "hci_result", result) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespSendHCICommand(): GCFStruct_AppendIdentFV() for GCF parameter 'hci_result' failed.");
    else if (BssGap_RespCommon(&bssgap.hci, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespSendHCICommand(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}
