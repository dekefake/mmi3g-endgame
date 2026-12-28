/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BssHfpInst {
    struct BssHfp *self;
    int id;
    int f08;
    int slc;
    void *io;
    char pad14[0x90 - 0x14];
    void *resp;
    char pad94[0xa0 - 0x94];
    struct BssMsg msg;
    char pada8[0x118 - 0xa8];
};

struct BssHfp {
    void *owner;
    int pad[2];
    int count;
    int pad10[2];
    struct BssHfpInst *insts;
};

int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
int BssHfp_SendGCFResp(struct BssHfp *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081b51b8");
void BssHfp_WT_CB_ConnectSCO(void *arg) __asm__("FUN_081b6e1c");

int BssHfp_GCF_CB_ConnectSCO(struct BssHfp *p, int *req) __asm__("FUN_081b6084");

int BssHfp_GCF_CB_ConnectSCO(struct BssHfp *p, int *req)
{
    int ret = 0;
    int *handle = 0;
    struct BssHfp *self;

    if (p == 0)
        ret = 1;
    else {
        self = p;
        if (req == 0) {
            CDispatcher_SendError2Router(p->owner, "BssHfp__GCF_CB_ConnectSCO(): invalid message.");
            ret = 1;
        } else if (*req != 1) {
            CDispatcher_SendError2Router(p->owner, "BssHfp__GCF_CB_ConnectSCO(): invalid message type.");
            ret = 1;
        } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
            CDispatcher_SendError2Router(self->owner,
                "BssHfp__GCF_CB_ConnectSCO(): GCFStruct_GetInteger(handle) failed.");
            ret = 1;
        } else if (*handle < 1 || *handle > self->count) {
            CDispatcher_SendError2Router(self->owner, "BssHfp__GCF_CB_ConnectSCO(): handle out of range.");
            ret = 1;
        } else if (self->insts[*handle - 1].resp != 0) {
            CDispatcher_SendError2Router(self->owner, "BssHfp__GCF_CB_ConnectSCO(): multiple call.");
            ret = 1;
        } else if (self->insts[*handle - 1].io == 0) {
            CDispatcher_SendError2Router(self->owner, "BssHfp__GCF_CB_ConnectSCO(): instance not opened.");
            ret = 1;
        }
        if (ret == 0) {
            if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].resp) != 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssHfp__GCF_CB_ConnectSCO(): GCFStruct_CreateRespHeader() failed.");
                ret = 1;
            } else {
                if (self->insts[*handle - 1].slc == 0) {
                    CDispatcher_SendInfo2Router(self->owner, "WARNING BssHfp__GCF_CB_ConnectSCO() no SLC.");
                    if (BssHfp_SendGCFResp(self, self->insts[*handle - 1].resp, "error", "BSS_HFP_ERROR_NO_SLC") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssHfp__GCF_CB_ConnectSCO(): BssHfp__SendGCFResp() failed.");
                        ret = 1;
                    }
                } else {
                    struct BssMsg *msg = &self->insts[*handle - 1].msg;

                    msg->fn = BssHfp_WT_CB_ConnectSCO;
                    msg->arg = &self->insts[*handle - 1];
                    if (BSS_SendMsg(msg) == 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssHfp__GCF_CB_ConnectSCO(): BSS_SendMsg(): Queue Error.");
                        ret = 1;
                    }
                }
                if (ret != 0) {
                    GCFStruct_FreeGCFStruct(self->insts[*handle - 1].resp);
                    self->insts[*handle - 1].resp = 0;
                }
            }
        }
    }
    return ret;
}
