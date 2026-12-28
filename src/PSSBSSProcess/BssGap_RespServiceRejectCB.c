/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x5b4 - 0x04];
    unsigned int rejectIndex;
};

struct BssGapResultEntry {
    const char *f00;
    const char *f04;
    const char *name;
};

extern struct BssGap bssgap __asm__("d_083b7f54");
extern struct BssGapResultEntry bssgap_results[] __asm__("d_083b5a48");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BssGap_RespServiceReject(const char *error) __asm__("FUN_081ab030");

int BssGap_RespServiceRejectCB(void *comp, void *resp) __asm__("FUN_081b08bc");

int BssGap_RespServiceRejectCB(void *comp, void *resp)
{
    const char *result = 0;

    if (comp == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespServiceRejectCB(): invalid component handle.");
    else if (resp == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespServiceRejectCB(): invalid response handle.");
    else if (GCFStruct_GetIdentifier(resp, "result", &result) != 0) {
        CDispatcher_SendError2Router(bssgap.owner,
            "RespServiceRejectCB(): GCFStruct_GetIdentifier() for GCF parameter 'result' failed.");
        BssGap_RespServiceReject("BSS_GAP_ERROR_DEFAULT");
    } else if (bssgap.rejectIndex > 7) {
        CDispatcher_SendError2Router(bssgap.owner, "RespServiceRejectCB(): index out of range.");
        BssGap_RespServiceReject("BSS_GAP_ERROR_DEFAULT");
    } else if (StarRec_PAL_strcmp(result, bssgap_results[bssgap.rejectIndex].name) == 0)
        BssGap_RespServiceReject("BSS_GAP_ERROR_NONE");
    else
        BssGap_RespServiceReject("BSS_GAP_ERROR_DEFAULT");
    return 0;
}
