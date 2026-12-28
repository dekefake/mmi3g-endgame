/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BssHfpInst {
    struct BssHfp *self;
    int id;
    int f08;
    int f0c;
    void *io;
    char pad14[0xa8 - 0x14];
    void *scoDiscResp;
    char padac[0xf0 - 0xac];
    void *resp;
    char padf4[0x100 - 0xf4];
    struct BssMsg msg;
    char pad108[0x118 - 0x108];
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
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssHfp_WT_CB_RemoteFeaturesGet(void *arg) __asm__("FUN_081b7170");

int BssHfp_GCF_CB_RemoteFeaturesGet(struct BssHfp *p, int *req) __asm__("FUN_081b6850");

int BssHfp_GCF_CB_RemoteFeaturesGet(struct BssHfp *p, int *req)
{
    int ret = 0;
    int *handle = 0;
    struct BssHfp *self = 0;

    if (p == 0)
        ret = 1;
    else if ((self = p, req == 0)) {
        CDispatcher_SendError2Router(p->owner, "BssHfp__GCF_CB_RemoteFeaturesGet(): invalid message.");
        ret = 1;
    } else if (*req != 1) {
        CDispatcher_SendError2Router(p->owner, "BssHfp__GCF_CB_RemoteFeaturesGet(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "BssHfp__GCF_CB_RemoteFeaturesGet(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (*handle < 1 || *handle > self->count) {
        CDispatcher_SendError2Router(self->owner, "BssHfp__GCF_CB_RemoteFeaturesGet(): handle out of range.");
        ret = 1;
    } else if (self->insts[*handle - 1].resp != 0) {
        CDispatcher_SendError2Router(self->owner, "BssHfp__GCF_CB_RemoteFeaturesGet(): multiple call.");
        ret = 1;
    } else if (self->insts[*handle - 1].io == 0) {
        CDispatcher_SendError2Router(self->owner, "BssHfp__GCF_CB_RemoteFeaturesGet(): instance not opened.");
        ret = 1;
    }
    if (ret == 0) {
        if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].resp) != 0) {
            CDispatcher_SendError2Router(self->owner,
                "BssHfp__GCF_CB_RemoteFeaturesGet(): GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else {
            struct BssMsg *msg = &self->insts[*handle - 1].msg;

            msg->fn = BssHfp_WT_CB_RemoteFeaturesGet;
            msg->arg = &self->insts[*handle - 1];
            if (BSS_SendMsg(msg) == 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssHfp__GCF_CB_RemoteFeaturesGet(): BSS_SendMsg(): Queue Error.");
                ret = 1;
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(self->insts[*handle - 1].scoDiscResp);
                self->insts[*handle - 1].scoDiscResp = 0;
            }
        }
    }
    return ret;
}
