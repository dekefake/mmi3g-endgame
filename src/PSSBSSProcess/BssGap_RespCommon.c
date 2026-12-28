/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Gcf;

struct BssGap {
    void *owner;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(struct Gcf *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, struct Gcf *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(struct Gcf *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_CreateRespHeader(void *req, struct Gcf **resp) __asm__("GCFStruct_CreateRespHeader");

int BssGap_RespCommon(struct Gcf **gcf, const char *error) __asm__("FUN_081aa30c");
void BssGap_BusyCommon(void *req) __asm__("FUN_081aa394");

int BssGap_RespCommon(struct Gcf **gcf, const char *error)
{
    int ret = 0;
    if (GCFStruct_AppendIdentFV(*gcf, "error", error) != 0) {
        GCFStruct_FreeGCFStruct(*gcf);
        *gcf = 0;
        CDispatcher_SendError2Router(bssgap.owner,
            "RespCommon(): GCFStruct_AppendIdentFV() for GCF parameter 'error' failed.");
    } else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, *gcf) != 0) {
        GCFStruct_FreeGCFStruct(*gcf);
        *gcf = 0;
        CDispatcher_SendError2Router(bssgap.owner, "RespCommon(): CDispatcher_SendGCFStruct2Router() failed.");
    } else {
        *gcf = 0;
        ret = 1;
    }
    return ret;
}

void BssGap_BusyCommon(void *req)
{
    struct Gcf *resp = 0;
    if (GCFStruct_CreateRespHeader(req, &resp) != 0)
        CDispatcher_SendError2Router(bssgap.owner, "BusyCommon(): GCFStruct_CreateRespHeader() failed.");
    else if (!BssGap_RespCommon(&resp, "BSS_GAP_ERROR_BUSY"))
        CDispatcher_SendError2Router(bssgap.owner, "BusyCommon(): RespCommon() failed.");
}
