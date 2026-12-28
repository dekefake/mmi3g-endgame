/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespServiceListQuery(const char *error, int num, void *list) __asm__("FUN_081af288");

void BssGap_TimeoutServiceListQuery(void *ud) __asm__("FUN_081aff58");

void BssGap_TimeoutServiceListQuery(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutServiceListQuery(): invalid userdata.");
    else
        BssGap_RespServiceListQuery("BSS_GAP_ERROR_TIMEOUT", 0, 0);
}
