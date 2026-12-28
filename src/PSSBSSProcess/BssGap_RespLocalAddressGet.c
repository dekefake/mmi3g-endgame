/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0x94 - 0x04];
    struct BssGapCall localAddr;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespLocalAddressGet(const char *error, const char *address) __asm__("FUN_081ab214");

int BssGap_RespLocalAddressGet(const char *error, const char *address)
{
    int ok = 0;

    if (address == 0)
        address = "";
    if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(bssgap.localAddr.timer) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespLocalAddressGet(): BSS_StopTimer() failed.");
    else if (bssgap.localAddr.call == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespLocalAddressGet(): invalid response.");
    else if (GCFStruct_AppendStringFV(bssgap.localAddr.call, "address", address) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespLocalAddressGet(): GCFStruct_AppendIdentFV() for GCF parameter 'address' failed.");
    else if (BssGap_RespCommon(&bssgap.localAddr, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespLocalAddressGet(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}
