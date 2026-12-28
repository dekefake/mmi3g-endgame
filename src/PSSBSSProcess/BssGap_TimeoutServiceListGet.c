/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespServiceListGet(const char *error, int a, int b, int c, int d) __asm__("FUN_081af7dc");

void BssGap_TimeoutServiceListGet(void *ud) __asm__("FUN_081afc24");

void BssGap_TimeoutServiceListGet(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutServiceListGet(): invalid userdata.");
    else
        BssGap_RespServiceListGet("BSS_GAP_ERROR_TIMEOUT", 0, 0, 0, 0);
}
