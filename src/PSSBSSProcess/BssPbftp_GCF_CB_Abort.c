/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BssPbftpAbort {
    void *resp;
    void *f04;
    void *f08;
    void *buf;
};

struct BssPbftpInst {
    struct BssPbftp *self;
    int id;
    int f08;
    int connected;
    void *io;
    char pad14[0x90 - 0x14];
    struct BssPbftpAbort abort;
    struct BssMsg msg;
    char pada8[0xb38 - 0xa8];
};

struct BssPbftp {
    void *owner;
    int pad[2];
    int count;
    int pad10[1];
    struct BssPbftpInst *insts;
};

int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssPbftp_WT_CB_Abort(void *arg) __asm__("FUN_081bffec");

int BssPbftp_GCF_CB_Abort(struct BssPbftp *p, int *req) __asm__("FUN_081bf850");

int BssPbftp_GCF_CB_Abort(struct BssPbftp *p, int *req)
{
    int ret = 0;
    int *handle = 0;
    struct BssPbftp *self = 0;

    if (p == 0)
        ret = 1;
    else if ((self = p, req == 0)) {
        CDispatcher_SendError2Router(p->owner, "BssPbftp__GCF_CB_Abort(): invalid message.");
        ret = 1;
    } else if (*req != 1) {
        CDispatcher_SendError2Router(p->owner, "BssPbftp__GCF_CB_Abort(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Abort(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (*handle < 1 || *handle > self->count) {
        CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Abort(): handle out of range.");
        ret = 1;
    } else if (self->insts[*handle - 1].abort.resp != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Abort(): multiple call.");
        ret = 1;
    } else if (self->insts[*handle - 1].io == 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Abort(): instance not opened.");
        ret = 1;
    } else if (self->insts[*handle - 1].connected == 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Abort(): instance not connected.");
        ret = 1;
    }
    if (ret == 0) {
        if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].abort.resp) != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Abort(): GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else {
            struct BssMsg *msg = &self->insts[*handle - 1].msg;
            struct BssPbftpAbort *a = &self->insts[*handle - 1].abort;

            msg->fn = BssPbftp_WT_CB_Abort;
            msg->arg = &self->insts[*handle - 1];
            if (BSS_SendMsg(msg) == 0) {
                CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Abort(): BSS_SendMsg(): Queue Error.");
                internStarRec_PAL_free(a->buf);
                a->buf = 0;
                ret = 1;
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(self->insts[*handle - 1].abort.resp);
                self->insts[*handle - 1].abort.resp = 0;
            }
        }
    }
    return ret;
}
