/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BssPbapInst {
    struct BssPbap *self;
    int id;
    int f08;
    int f0c;
    void *io;
    char pad14[0x54 - 0x14];
    void *resp;
    char pad58[0x88 - 0x58];
    struct BssMsg msg;
    char pad90[0xd24 - 0x90];
};

struct BssPbap {
    void *owner;
    int pad[2];
    int count;
    int pad10[1];
    struct BssPbapInst *insts;
};

int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssPbap_WT_CB_Close(void *arg) __asm__("FUN_081bcdd8");

int BssPbap_GCF_CB_Close(struct BssPbap *p, int *req) __asm__("FUN_081bbdfc");

int BssPbap_GCF_CB_Close(struct BssPbap *p, int *req)
{
    int ret = 0;
    int *handle = 0;
    struct BssPbap *self = 0;

    if (p == 0)
        ret = 1;
    else if ((self = p, req == 0)) {
        CDispatcher_SendError2Router(p->owner, "BssPbap__GCF_CB_Close(): invalid message.");
        ret = 1;
    } else if (*req != 1) {
        CDispatcher_SendError2Router(p->owner, "BssPbap__GCF_CB_Close(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Close(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (*handle < 1 || *handle > self->count) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Close(): handle out of range.");
        ret = 1;
    } else if (self->insts[*handle - 1].resp != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Close(): multiple call.");
        ret = 1;
    } else if (self->insts[*handle - 1].io == 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Close(): instance not opened.");
        ret = 1;
    }
    if (ret == 0) {
        if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].resp) != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Close(): GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else {
            struct BssMsg *msg = &self->insts[*handle - 1].msg;

            msg->fn = BssPbap_WT_CB_Close;
            msg->arg = &self->insts[*handle - 1];
            if (BSS_SendMsg(msg) == 0) {
                CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Close(): BSS_SendMsg(): Queue Error.");
                ret = 1;
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(self->insts[*handle - 1].resp);
                self->insts[*handle - 1].resp = 0;
            }
        }
    }
    return ret;
}
