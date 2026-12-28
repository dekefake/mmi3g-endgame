/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_AppendStringFV(void *resp, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int BssGap_RespCommon(void **resp, const char *error) __asm__("FUN_081aa30c");

void BssGap_BusySendHCICommand(void *req) __asm__("FUN_081b16dc");

void BssGap_BusySendHCICommand(void *req)
{
    void *resp = 0;

    if (GCFStruct_CreateRespHeader(req, &resp) != 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusySendHCICommand(): GCFStruct_CreateRespHeader() failed.");
    else if (GCFStruct_AppendStringFV(resp, "address", "") != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "BusySendHCICommand(): GCFStruct_AppendIdentFV() for GCF parameter 'address' failed.");
    else if (BssGap_RespCommon(&resp, "BSS_GAP_ERROR_BUSY") == 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusySendHCICommand(): RespCommon() failed.");
}
