/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
    int pad[2];
};

struct BssGap {
    void *owner;
    char pad04[0x54 - 0x04];
    struct BssGapCall sendData;
    struct BssGapCall open;
    struct BssGapCall close;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespSendData(const char *error) __asm__("FUN_081aa52c");
int BssGap_RespOpen(const char *error) __asm__("FUN_081aa58c");
int BssGap_RespClose(const char *error) __asm__("FUN_081aa628");

int BssGap_RespSendData(const char *error)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (g->sendData.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespSendData(): invalid response.");
    else if (BssGap_RespCommon(&g->sendData, error) == 0)
        CDispatcher_SendError2Router(g->owner, "RespSendData(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}

int BssGap_RespOpen(const char *error)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (g->open.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespOpen(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(g->open.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespOpen(): BSS_StopTimer() failed.");
    else if (BssGap_RespCommon(&bssgap.open, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespOpen(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}

int BssGap_RespClose(const char *error)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (g->close.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespClose(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(g->close.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespClose(): BSS_StopTimer() failed.");
    else if (BssGap_RespCommon(&bssgap.close, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespClose(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}
