/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BssPbapDisc {
    void *resp;
    unsigned int len;
    char *buf;
};

struct BssPbapInst {
    struct BssPbap *self;
    int id;
    int f08;
    int f0c;
    void *io;
    char pad14[0xcc - 0x14];
    struct BssPbapDisc disc;
    char padd8[0x100 - 0xd8];
    struct BssMsg msg;
    char pad108[0xd24 - 0x108];
};

struct BssPbap {
    void *owner;
    int pad[2];
    int count;
    int pad10[1];
    struct BssPbapInst *insts;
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
void BssPbap_WT_CB_Disconnect(void *arg) __asm__("FUN_081bcf24");

int BssPbap_GCF_CB_Disconnect(struct BssPbap *p, int *req) __asm__("FUN_081bc168");

int BssPbap_GCF_CB_Disconnect(struct BssPbap *p, int *req)
{
    int ret = 0;
    int *handle = 0;
    const char *address = 0;
    struct BssPbap *self = 0;

    if (p == 0)
        ret = 1;
    else if ((self = p, req == 0)) {
        CDispatcher_SendError2Router(p->owner, "BssPbap__GCF_CB_Disconnect(): invalid message.");
        ret = 1;
    } else if (*req != 1) {
        CDispatcher_SendError2Router(p->owner, "BssPbap__GCF_CB_Disconnect(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Disconnect(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (GCFStruct_GetString(req, "address", &address) != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Disconnect(): GCFStruct_GetString(address) failed.");
        ret = 1;
    } else if (*handle < 1 || *handle > self->count) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Disconnect(): handle out of range.");
        ret = 1;
    } else if (self->insts[*handle - 1].disc.resp != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Disconnect(): multiple call.");
        ret = 1;
    } else if (self->insts[*handle - 1].io == 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Disconnect(): instance not opened.");
        ret = 1;
    }
    if (ret == 0) {
        if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].disc.resp) != 0) {
            CDispatcher_SendError2Router(self->owner,
                "BssPbap__GCF_CB_Disconnect(): GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else {
            struct BssMsg *msg = &self->insts[*handle - 1].msg;
            struct BssPbapDisc *c = &self->insts[*handle - 1].disc;

            c->len = StarRec_PAL_strlen(address);
            c->buf = internStarRec_PAL_calloc(c->len + 1, 1);
            if (c->buf == 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssPbap__GCF_CB_Disconnect(): StarRec_PAL_calloc(StarRec_Byte) failed.");
                c->len = 0;
                ret = 1;
            } else {
                StarRec_PAL_strncpy(c->buf, address, c->len);
                msg->fn = BssPbap_WT_CB_Disconnect;
                msg->arg = &self->insts[*handle - 1];
                if (BSS_SendMsg(msg) == 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssPbap__GCF_CB_Disconnect(): BSS_SendMsg(): Queue Error.");
                    internStarRec_PAL_free(c->buf);
                    c->buf = 0;
                    c->len = 0;
                    ret = 1;
                }
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(self->insts[*handle - 1].disc.resp);
                self->insts[*handle - 1].disc.resp = 0;
            }
        }
    }
    return ret;
}
