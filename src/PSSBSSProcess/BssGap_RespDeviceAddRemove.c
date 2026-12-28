/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0x288 - 0x04];
    struct BssGapCall devAdd;
    char devAddAddr[28];
    struct BssGapCall devRemove;
    char devRemoveAddr[28];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespDeviceAdd(const char *error) __asm__("FUN_081aab94");
int BssGap_RespDeviceRemove(const char *error) __asm__("FUN_081aac3c");

int BssGap_RespDeviceAdd(const char *error)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (g->devAdd.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespDeviceAdd(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(g->devAdd.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespDeviceAdd(): BSS_StopTimer() failed.");
    else if (BssGap_RespCommon(&bssgap.devAdd, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceAdd(): RespCommon() failed.");
    else {
        bssgap.devAddAddr[0] = 0;
        ok = 1;
    }
    return ok;
}

int BssGap_RespDeviceRemove(const char *error)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (g->devRemove.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespDeviceRemove(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(g->devRemove.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespDeviceRemove(): BSS_StopTimer() failed.");
    else if (BssGap_RespCommon(&bssgap.devRemove, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespDeviceRemove(): RespCommon() failed.");
    else {
        bssgap.devRemoveAddr[0] = 0;
        ok = 1;
    }
    return ok;
}
