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
    int used;
    int f0c;
    void *io;
    char pad14[0x18 - 0x14];
    void *resp;
    char pad1c[0x28 - 0x1c];
    struct BssMsg msg;
    char pad30[0x128 - 0x30];
};

struct BssSppcrd {
    void *owner;
    int pad[2];
    int count;
    int pad10[2];
    struct BssSppcrdInst *insts;
};

int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
int BssSppcrd_SendGCFResp(struct BssSppcrd *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081c0cdc");
void BssBths_WT_CB_Open(void *arg) __asm__("FUN_081c3d8c");
void BssSppcrd_WT_CB_Open(void *arg) __asm__("FUN_081c29a4");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");

int BssSppcrd_GCF_CB_Open(struct BssSppcrd *p, struct BssReq *req) __asm__("FUN_081c10f4");

int BssSppcrd_GCF_CB_Open(struct BssSppcrd *p, struct BssReq *req)
{
    int ret = 0;
    struct BssSppcrd *self = 0;
    int h;
    void *resp;

    if (p == 0)
        ret = 1;
    else if ((self = p, req == 0)) {
        CDispatcher_SendError2Router(p->owner, "BssBthsSppcrd__GCF_CB_Open(): invalid message.");
        ret = 1;
    } else if (req->type != 1) {
        CDispatcher_SendError2Router(p->owner, "BssBthsSppcrd__GCF_CB_Open(): invalid message type.");
        ret = 1;
    }
    if (ret == 0) {
        for (h = 0; self->count > h + 1 && self->insts[h].used != 0; h++)
            ;
        h++;
        if (self->insts[h - 1].used == 0) {
            self->insts[h - 1].used = 1;
            if (GCFStruct_CreateRespHeader(req, &self->insts[h - 1].resp) != 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssBthsSppcrd__GCF_CB_Open(): GCFStruct_CreateRespHeader() failed.");
                ret = 1;
            } else {
                struct BssMsg *msg = &self->insts[h - 1].msg;

                if (StarRec_PAL_strncmp("BSS_BTHS_Open", req->hdr->name, StarRec_PAL_strlen("BSS_BTHS_Open")) == 0)
                    msg->fn = BssBths_WT_CB_Open;
                else
                    msg->fn = BssSppcrd_WT_CB_Open;
                msg->arg = &self->insts[h - 1];
                if (BSS_SendMsg(msg) == 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssBthsSppcrd__GCF_CB_Open(): BSS_SendMsg(): Queue Error.");
                    ret = 1;
                }
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(self->insts[h - 1].resp);
                self->insts[h - 1].resp = 0;
                self->insts[h - 1].used = 0;
            }
        } else {
            int rc;

            resp = 0;
            CDispatcher_SendInfo2Router(self->owner,
                "WARNING BssBthsSppcrd__GCF_CB_Open() no free instance available.");
            if ((rc = GCFStruct_CreateRespHeader(req, &resp)) != 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssBthsSppcrd__GCF_CB_Open(): GCFStruct_CreateRespHeader() failed.");
                ret = 1;
            } else {
                if (BssSppcrd_SendGCFResp(self, resp, "error", "BSS_SPPCRD_ERROR_NO_FREE_INSTANCE") != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(self->owner,
                        "BssBthsSppcrd__GCF_CB_Open(): BssSppcrd__SendGCFResp() failed.");
                }
                if (ret != 0)
                    GCFStruct_FreeGCFStruct(resp);
                resp = 0;
            }
        }
    }
    return ret;
}
