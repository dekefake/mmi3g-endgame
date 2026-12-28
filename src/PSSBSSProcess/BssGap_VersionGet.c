/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGapCall {
    void *call;
    void *timer;
};

struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BssGap {
    void *owner;
    char pad04[0x84 - 0x04];
    struct BssGapCall version;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int BSS_StopTimer(void *timer) __asm__("FUN_081a8f78");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int BssGap_RespCommon(void *x, const char *error) __asm__("FUN_081aa30c");

int BssGap_RespVersionGet(const char *error, const char *sw, const char *stackMan, const char *stackSw,
                          const char *bbHw, const char *bbSw) __asm__("FUN_081ab2e0");
void BssGap_TimeoutVersionGet(void *ud) __asm__("FUN_081ab424");
void BssGap_ExecVersionGet(struct BssMsg *m) __asm__("FUN_081ab474");

int BssGap_RespVersionGet(const char *error, const char *sw, const char *stackMan, const char *stackSw,
                          const char *bbHw, const char *bbSw)
{
    int ok = 0;

    if (StarRec_PAL_strcmp(error, "BSS_GAP_ERROR_TIMEOUT") != 0 && BSS_StopTimer(bssgap.version.timer) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespVersionGet(): BSS_StopTimer() failed.");
    else if (bssgap.version.call == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespVersionGet(): invalid response.");
    else if (GCFStruct_AppendStringFV(bssgap.version.call, "sw_version", sw) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespVersionGet(): GCFStruct_AppendStringFV() for GCF parameter 'sw_version' failed.");
    else if (GCFStruct_AppendStringFV(bssgap.version.call, "stack_manufacturer", stackMan) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespVersionGet(): GCFStruct_AppendStringFV() for GCF parameter 'stack_manufacturer' failed.");
    else if (GCFStruct_AppendStringFV(bssgap.version.call, "stack_sw_version", stackSw) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespVersionGet(): GCFStruct_AppendStringFV() for GCF parameter 'stack_sw_version' failed.");
    else if (GCFStruct_AppendStringFV(bssgap.version.call, "baseband_hw_version", bbHw) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespVersionGet(): GCFStruct_AppendStringFV() for GCF parameter 'baseband_hw_version' failed.");
    else if (GCFStruct_AppendStringFV(bssgap.version.call, "baseband_sw_version", bbSw) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "RespVersionGet(): GCFStruct_AppendStringFV() for GCF parameter 'baseband_sw_version' failed.");
    else if (BssGap_RespCommon(&bssgap.version, error) == 0)
        CDispatcher_SendError2Router(bssgap.owner, "RespVersionGet(): RespCommon() failed.");
    else
        ok = 1;
    return ok;
}

void BssGap_TimeoutVersionGet(void *ud)
{
    if (ud != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "TimeoutVersionGet(): invalid userdata.");
    else
        BssGap_RespVersionGet("BSS_GAP_ERROR_TIMEOUT", "", "", "", "", "");
}

void BssGap_ExecVersionGet(struct BssMsg *m)
{
    if (m == 0)
        CDispatcher_SendError2Router(bssgap.owner, "ExecVersionGet(): invalid message handle.");
    else if (m->arg != &bssgap)
        CDispatcher_SendError2Router(bssgap.owner, "ExecVersionGet(): invalid userdata.");
    else
        BssGap_RespVersionGet("BSS_GAP_ERROR_NONE", "SCP__Rel_P001_Trunk__09031A", "ESI", "2.0 U3", "BC02", "18");
}
