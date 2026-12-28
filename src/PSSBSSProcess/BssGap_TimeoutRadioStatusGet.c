/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespRadioStatusGet(const char *error, int num, void *e) __asm__("FUN_081adc48");

void BssGap_TimeoutRadioStatusGet(void *ud) __asm__("FUN_081b097c");

void BssGap_TimeoutRadioStatusGet(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutRadioStatusGet(): invalid userdata.");
    else
        BssGap_RespRadioStatusGet("BSS_GAP_ERROR_TIMEOUT", 0, 0);
}
