/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0xa4 - 0x04];
    struct BssGapCall localName;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespLocalNameSet(const char *error) __asm__("FUN_081aa6c4");

int BssGap_RespLocalNameSet(const char *error)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (g->localName.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespLocalNameSet(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(g->localName.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespLocalNameSet(): BSS_StopTimer() failed.");
    else if (BssGap_RespCommon(&bssgap.localName, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespLocalNameSet(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}
