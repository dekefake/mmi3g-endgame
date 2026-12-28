/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespRemoteNameSet(const char *error) __asm__("FUN_081aad48");

void BssGap_TimeoutRemoteNameSet(void *ud) __asm__("FUN_081aef38");

void BssGap_TimeoutRemoteNameSet(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutRemoteNameSet(): invalid userdata.");
    else
        BssGap_RespRemoteNameSet("BSS_GAP_ERROR_TIMEOUT");
}
