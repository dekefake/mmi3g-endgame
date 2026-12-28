/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfHeader {
    char *name;
};

struct BssReq {
    int type;
    int pad[3];
    struct GcfHeader *hdr;
};

struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BssSppcrdInst {
    struct BssSppcrd *self;
    int id;
    int f08;
    int f0c;
    void *io;
    char pad14[0x30 - 0x14];
    void *resp;
    char pad34[0x40 - 0x34];
    struct BssMsg msg;
    char pad48[0x128 - 0x48];
};

struct BssSppcrd {
    void *owner;
    int pad[2];
    int count;
    int pad10[2];
    struct BssSppcrdInst *insts;
};

int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssBths_WT_CB_Close(void *arg) __asm__("FUN_081c3efc");
void BssSppcrd_WT_CB_Close(void *arg) __asm__("FUN_081c2da4");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");

int BssSppcrd_GCF_CB_Close(struct BssSppcrd *p, struct BssReq *req) __asm__("FUN_081c14c0");

int BssSppcrd_GCF_CB_Close(struct BssSppcrd *p, struct BssReq *req)
{
    int ret = 0;
    int *handle = 0;
    struct BssSppcrd *self = 0;

    if (p == 0)
        ret = 1;
    else if ((self = p, req == 0)) {
        CDispatcher_SendError2Router(p->owner, "BssBthsSppcrd__GCF_CB_Close(): invalid message.");
        ret = 1;
    } else if (req->type != 1) {
        CDispatcher_SendError2Router(p->owner, "BssBthsSppcrd__GCF_CB_Close(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "BssBthsSppcrd__GCF_CB_Close(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (*handle < 1 || *handle > self->count) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Close(): handle out of range.");
        ret = 1;
    } else if (self->insts[*handle - 1].resp != 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Close(): multiple call.");
        ret = 1;
    } else if (self->insts[*handle - 1].io == 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Close(): instance not opened.");
        ret = 1;
    }
    if (ret == 0) {
        if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].resp) != 0) {
            CDispatcher_SendError2Router(self->owner,
                "BssBthsSppcrd__GCF_CB_Close(): GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else {
            struct BssMsg *msg = &self->insts[*handle - 1].msg;

            if (StarRec_PAL_strncmp("BSS_BTHS_Close", req->hdr->name, StarRec_PAL_strlen("BSS_BTHS_Close")) == 0)
                msg->fn = BssBths_WT_CB_Close;
            else
                msg->fn = BssSppcrd_WT_CB_Close;
            msg->arg = &self->insts[*handle - 1];
            if (BSS_SendMsg(msg) == 0) {
                CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Close(): BSS_SendMsg(): Queue Error.");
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
