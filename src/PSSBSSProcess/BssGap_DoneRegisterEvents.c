/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int BssGap_RespCommon(void **call, const char *error) __asm__("FUN_081aa30c");

int BssGap_DoneRegisterEvents(void **call, const char *error) __asm__("FUN_081ab6e4");
int BssGap_DoneEnabledServicesSet(void **call, const char *error) __asm__("FUN_081ab758");

static int RespRegisterEvents(void **call, const char *error)
{
    int ok = 0;
    if (*call == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespRegisterEvents(): invalid response.");
    else if (BssGap_RespCommon(call, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespRegisterEvents(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}

int BssGap_DoneRegisterEvents(void **call, const char *error)
{
    int ok = 0;
    if (!RespRegisterEvents(call, error))
        CDispatcher_SendError2Router(bssgap.owner, "DoneRegisterEvents(): RespRegisterEvents() failed.");
    else
        ok = 1;
    return ok;
}

int BssGap_DoneEnabledServicesSet(void **call, const char *error)
{
    int ok = 0;
    if (BssGap_RespCommon(call, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "DoneEnabledServicesSet(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}
