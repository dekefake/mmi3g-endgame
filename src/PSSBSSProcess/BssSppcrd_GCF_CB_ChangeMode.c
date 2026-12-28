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

struct BssSppcrdConn {
    void *resp;
    unsigned int len;
    char *buf;
};

struct BssModeParams {
    int f00;
    int mode;
};

struct BssSppcrdInst {
    struct BssSppcrd *self;
    int id;
    int f08;
    int f0c;
    void *io;
    char pad14[0x48 - 0x14];
    struct BssSppcrdConn conn;
    char pad54[0x108 - 0x54];
    struct BssSppcrdConn mode;
    char pad114[0x118 - 0x114];
    struct BssMsg modeMsg;
    char pad120[0x128 - 0x120];
};

struct BssSppcrd {
    int owner;
    int pad[2];
    int count;
    int pad10[2];
    struct BssSppcrdInst *insts;
};

int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int CDispatcher_SendError2Router(int owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssBths_WT_CB_ChangeMode(void *arg) __asm__("FUN_081c4574");
void BssSppcrd_WT_CB_ChangeMode(void *arg) __asm__("FUN_081c341c");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");

int BssSppcrd_GCF_CB_ChangeMode(struct BssSppcrd *p, struct BssReq *req) __asm__("FUN_081c267c");

int BssSppcrd_GCF_CB_ChangeMode(struct BssSppcrd *p, struct BssReq *req)
{
    int ret = 0;
    int *handle = 0;
    const char *mode = 0;
    struct BssSppcrd *self = 0;    if (p == 0)
        ret = 1;
    else if ((self = p, req == 0)) {
        CDispatcher_SendError2Router(p->owner, "BssBthsSppcrd__GCF_CB_Connect(): invalid message.");
        ret = 1;
    } else if (req->type != 1) {
        CDispatcher_SendError2Router(p->owner, "BssBthsSppcrd__GCF_CB_Connect(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "BssBthsSppcrd__GCF_CB_Connect(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (*handle < 1 || *handle > self->count) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Connect(): handle out of range.");
        ret = 1;
    } else if (self->insts[*handle - 1].mode.resp != 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Connect(): multiple call.");
        ret = 1;
    } else if (self->insts[*handle - 1].io == 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Connect(): instance not opened.");
        ret = 1;
    } else if (GCFStruct_GetIdentifier(req, "mode", &mode) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "BssBthsSppcrd__GCF_CB_ChangeMode(): GCFStruct_GetIdentifier(codec) failed.");
        ret = 1;
    }
    if (ret == 0) {
        if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].mode.resp) != 0) {
            CDispatcher_SendError2Router(self->owner,
                "BssBthsSppcrd__GCF_CB_Connect(): GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else {
            struct BssSppcrdConn *c;
            struct BssMsg *msg = &self->insts[*handle - 1].modeMsg;
            struct BssModeParams *mp;

            c = &self->insts[*handle - 1].mode;
            c->len = 28;
            c->buf = internStarRec_PAL_calloc(c->len + 1, 1);
            mp = (struct BssModeParams *)c->buf;
            if (c->buf == 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssBthsSppcrd__GCF_CB_Connect(): StarRec_PAL_calloc(StarRec_Byte) failed.");
                c->len = 0;
                ret = 1;
            } else {
                if (StarRec_PAL_strncmp("BSS_BTHS_ChangeMode", req->hdr->name,
                    StarRec_PAL_strlen("BSS_BTHS_ChangeMode")) == 0) {
                    msg->fn = BssBths_WT_CB_ChangeMode;
                    if (StarRec_PAL_strncmp("BSS_BTHS_MODE_ACTIVE", mode,
                        StarRec_PAL_strlen("BSS_BTHS_MODE_ACTIVE")) == 0)
                        mp->mode = 0;
                    else if (StarRec_PAL_strncmp("BSS_BTHS_MODE_SNIFF", mode,
                        StarRec_PAL_strlen("BSS_BTHS_MODE_SNIFF")) == 0)
                        mp->mode = 1;
                    else if (StarRec_PAL_strncmp("BSS_BTHS_MODE_PARK", mode,
                        StarRec_PAL_strlen("BSS_BTHS_MODE_PARK")) == 0) {
                        mp->mode = 2;
                        CDispatcher_SendError2Router(self->owner,
                            "BssBthsSppcrd__GCF_CB_ChangeMode(): mode not implemented yet.");
                    } else if (StarRec_PAL_strncmp("BSS_BTHS_MODE_HOLD", mode,
                        StarRec_PAL_strlen("BSS_BTHS_MODE_HOLD")) == 0) {
                        mp->mode = 3;
                        CDispatcher_SendError2Router(self->owner,
                            "BssBthsSppcrd__GCF_CB_ChangeMode(): mode not implemented yet.");
                    } else {
                        ret = 1;
                        CDispatcher_SendError2Router(self->owner,
                            "BssBthsSppcrd__GCF_CB_ChangeMode(): wrong parameter value.");
                    }
                } else {
                    msg->fn = BssSppcrd_WT_CB_ChangeMode;
                    if (StarRec_PAL_strncmp("BSS_SPPCRD_MODE_ACTIVE", mode,
                        StarRec_PAL_strlen("BSS_SPPCRD_MODE_ACTIVE")) == 0)
                        mp->mode = 0;
                    else if (StarRec_PAL_strncmp("BSS_SPPCRD_MODE_SNIFF", mode,
                        StarRec_PAL_strlen("BSS_SPPCRD_MODE_SNIFF")) == 0)
                        mp->mode = 1;
                    else if (StarRec_PAL_strncmp("BSS_SPPCRD_MODE_PARK", mode,
                        StarRec_PAL_strlen("BSS_SPPCRD_MODE_PARK")) == 0) {
                        mp->mode = 2;
                        CDispatcher_SendError2Router(self->owner,
                            "BssBthsSppcrd__GCF_CB_ChangeMode(): mode not implemented yet.");
                    } else if (StarRec_PAL_strncmp("BSS_SPPCRD_MODE_HOLD", mode,
                        StarRec_PAL_strlen("BSS_SPPCRD_MODE_HOLD")) == 0) {
                        mp->mode = 3;
                        CDispatcher_SendError2Router(self->owner,
                            "BssBthsSppcrd__GCF_CB_ChangeMode(): mode not implemented yet.");
                    } else {
                        ret = 1;
                        CDispatcher_SendError2Router(self->owner,
                            "BssBthsSppcrd__GCF_CB_ChangeMode(): wrong parameter value.");
                    }
                }
                msg->arg = &self->insts[*handle - 1];
                if (BSS_SendMsg(msg) == 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssBthsSppcrd__GCF_CB_Connect(): BSS_SendMsg(): Queue Error.");
                    internStarRec_PAL_free(c->buf);
                    c->buf = 0;
                    c->len = 0;
                    ret = 1;                }
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(self->insts[*handle - 1].mode.resp);
                self->insts[*handle - 1].conn.resp = 0;
            }
        }
    }
    return ret;
}
