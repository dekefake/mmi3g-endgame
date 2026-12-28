/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BssPbftpPull {
    void *resp;
    unsigned int len;
    char *buf;
};

struct BssPbftpInst {
    struct BssPbftp *self;
    int id;
    int f08;
    int connected;
    void *io;
    char pad14[0x78 - 0x14];
    struct BssPbftpPull pull;
    char pad84[0x88 - 0x84];
    struct BssMsg msg;
    char pad90[0xb38 - 0x90];
};

struct BssPbftp {
    void *owner;
    int pad[2];
    int count;
    int pad10[1];
    struct BssPbftpInst *insts;
};

int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssPbftp_WT_CB_Pull(void *arg) __asm__("FUN_081bff30");

int BssPbftp_GCF_CB_Pull(struct BssPbftp *p, int *req) __asm__("FUN_081bf644");

int BssPbftp_GCF_CB_Pull(struct BssPbftp *p, int *req)
{
    int ret = 0;
    int *handle = 0;
    const char *name = 0;
    struct BssPbftp *self = 0;

    if (p == 0)
        ret = 1;
    else if ((self = p, req == 0)) {
        CDispatcher_SendError2Router(p->owner, "BssPbftp__GCF_CB_Pull(): invalid message.");
        ret = 1;
    } else if (*req != 1) {
        CDispatcher_SendError2Router(p->owner, "BssPbftp__GCF_CB_Pull(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Pull(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (GCFStruct_GetString(req, "name", &name) != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Pull(): GCFStruct_GetString(address) failed.");
        ret = 1;
    } else if (*handle < 1 || *handle > self->count) {
        CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Pull(): handle out of range.");
        ret = 1;
    } else if (self->insts[*handle - 1].pull.resp != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Pull(): multiple call.");
        ret = 1;
    } else if (self->insts[*handle - 1].io == 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Pull(): instance not opened.");
        ret = 1;
    } else if (self->insts[*handle - 1].connected == 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Pull(): instance not connected.");
        ret = 1;
    }
    if (ret == 0) {
        if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].pull.resp) != 0) {
            CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Pull(): GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else {
            struct BssMsg *msg = &self->insts[*handle - 1].msg;
            struct BssPbftpPull *c = &self->insts[*handle - 1].pull;

            c->len = StarRec_PAL_strlen(name);
            c->buf = internStarRec_PAL_calloc(c->len + 1, 1);
            if (c->buf == 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssPbftp__GCF_CB_Pull(): StarRec_PAL_calloc(StarRec_Byte) failed.");
                c->len = 0;
                ret = 1;
            } else {
                StarRec_PAL_strncpy(c->buf, name, c->len);
                msg->fn = BssPbftp_WT_CB_Pull;
                msg->arg = &self->insts[*handle - 1];
                if (BSS_SendMsg(msg) == 0) {
                    CDispatcher_SendError2Router(self->owner, "BssPbftp__GCF_CB_Pull(): BSS_SendMsg(): Queue Error.");
                    internStarRec_PAL_free(c->buf);
                    c->buf = 0;
                    c->len = 0;
                    ret = 1;
                }
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(self->insts[*handle - 1].pull.resp);
                self->insts[*handle - 1].pull.resp = 0;
            }
        }
    }
    return ret;
}
