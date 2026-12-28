/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0x2d4 - 0x04];
    struct BssGapCall remoteName;
    char remoteAddr[18];
    char remoteNameBuf[64];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespRemoteNameSet(const char *error) __asm__("FUN_081aad48");

int BssGap_RespRemoteNameSet(const char *error)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (g->remoteName.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespRemoteNameSet(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(g->remoteName.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespRemoteNameSet(): BSS_StopTimer() failed.");
    else if (BssGap_RespCommon(&bssgap.remoteName, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespRemoteNameSet(): RespCommon() failed.");
    else {
        bssgap.remoteAddr[0] = 0;
        bssgap.remoteNameBuf[0] = 0;
        ok = 1;
    }
    return ok;
}
