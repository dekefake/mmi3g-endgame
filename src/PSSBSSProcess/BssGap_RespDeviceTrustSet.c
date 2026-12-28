/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCalls {
    char pad00[0xc];
    void *call;
};

extern struct BssGapCalls bssgap_calls __asm__("d_083b8210");
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");
extern char bssgap_common[] __asm__("d_083b821c");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespCommon(void *x, void *resp) __asm__("FUN_081aa30c");

int BssGap_RespDeviceTrustSet(void *resp) __asm__("FUN_081aace4");

int BssGap_RespDeviceTrustSet(void *resp)
{
    struct BssGap *g = &bssgap;
    int ok = 0;

    if (bssgap_calls.call == 0)
        CDispatcher_SendError2Router(g->owner, "RespDeviceTrustSet(): invalid response.");
    else if (BssGap_RespCommon(bssgap_common, resp) == 0)
        CDispatcher_SendError2Router(g->owner, "RespDeviceTrustSet(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}
