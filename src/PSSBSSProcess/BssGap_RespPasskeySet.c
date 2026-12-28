/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssGap {
    void *owner;
    char pad04[0x1ec - 0x04];
    struct BssGapCall passkey;
    char passkeyBuf[20];
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespPasskeySet(const char *error) __asm__("FUN_081aa960");

int BssGap_RespPasskeySet(const char *error)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    StarRec_PAL_strcpy(g->passkeyBuf, "****************");
    if (g->passkey.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespPasskeySet(): invalid response.");
    else if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(g->passkey.timer) == 0)
        CDispatcher_SendError2Router(g->owner, "RespPasskeySet(): BSS_StopTimer() failed.");
    else if (BssGap_RespCommon(&bssgap.passkey, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespPasskeySet(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}
