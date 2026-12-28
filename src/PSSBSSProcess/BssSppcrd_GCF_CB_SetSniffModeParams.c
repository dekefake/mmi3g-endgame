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

struct BssSniffParams {
    int f00;
    int exitPolicy;
    int sendInterval;
};

struct BssSppcrdInst {
    struct BssSppcrd *self;
    int id;
    int f08;
    int f0c;
    void *io;
    char pad14[0x48 - 0x14];
    struct BssSppcrdConn conn;
    char pad54[0xf0 - 0x54];
    struct BssSppcrdConn sniff;
    char padfc[0x100 - 0xfc];
    struct BssMsg sniffMsg;
    char pad108[0x128 - 0x108];
};

struct BssSppcrd {
    void *owner;
    int pad[2];
    int count;
    int pad10[2];
    struct BssSppcrdInst *insts;
};

int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssBths_WT_CB_SetSniffModeParams(void *arg) __asm__("FUN_081c44ac");
void BssSppcrd_WT_CB_SetSniffModeParams(void *arg) __asm__("FUN_081c3354");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");

int BssSppcrd_GCF_CB_SetSniffModeParams(struct BssSppcrd *p, struct BssReq *req) __asm__("FUN_081c2358");

int BssSppcrd_GCF_CB_SetSniffModeParams(struct BssSppcrd *p, struct BssReq *req)
{
    int ret = 0;
    int *handle;
    const char *policy;
    int *interval;
    struct BssSppcrd *self = 0;

    handle = 0;
    interval = 0;
    policy = 0;

    if (p == 0)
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
    } else if (self->insts[*handle - 1].conn.resp != 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Connect(): multiple call.");
        ret = 1;
    } else if (self->insts[*handle - 1].io == 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Connect(): instance not opened.");
        ret = 1;
    } else if (GCFStruct_GetIdentifier(req, "exitPolicy", &policy) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "BssBthsSppcrd__GCF_CB_Connect(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "sendInterval", &interval) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "BssBthsSppcrd__GCF_CB_Connect(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    }
    if (ret == 0) {
        if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].sniff.resp) != 0) {
            CDispatcher_SendError2Router(self->owner,
                "BssBthsSppcrd__GCF_CB_Connect(): GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else {
            struct BssSppcrdConn *c;
            struct BssMsg *msg = &self->insts[*handle - 1].sniffMsg;

            c = &self->insts[*handle - 1].sniff;

            c->len = 28;
            c->buf = internStarRec_PAL_calloc(c->len + 1, 1);
            if (c->buf == 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssBthsSppcrd__GCF_CB_Connect(): StarRec_PAL_calloc(StarRec_Byte) failed.");
                c->len = 0;
                ret = 1;
            } else {
                struct BssSniffParams *sp;

                if (StarRec_PAL_strncmp("BSS_BTHS_SetSniffModeParams", req->hdr->name,
                    StarRec_PAL_strlen("BSS_BTHS_SetSniffModeParams")) == 0) {
                                        sp = (struct BssSniffParams *)c->buf;
msg->fn = BssBths_WT_CB_SetSniffModeParams;
                    if (StarRec_PAL_strncmp("BSS_BTHS_EXIT_ON_SEND_AUDIO", policy,
                        StarRec_PAL_strlen("BSS_BTHS_EXIT_ON_SEND_AUDIO")) == 0) {
                        sp->exitPolicy = 2;
                        sp->sendInterval = *interval;
                    } else if (StarRec_PAL_strncmp("BSS_BTHS_EXIT_ON_AUDIO", policy,
                        StarRec_PAL_strlen("BSS_BTHS_EXIT_ON_AUDIO")) == 0) {
                        sp->exitPolicy = 1;
                        sp->sendInterval = *interval;
                    } else if (StarRec_PAL_strncmp("BSS_BTHS_EXIT_ON_SEND", policy,
                        StarRec_PAL_strlen("BSS_BTHS_EXIT_ON_SEND")) == 0) {
                        sp->exitPolicy = 3;
                        sp->sendInterval = *interval;
                    } else if (StarRec_PAL_strncmp("BSS_BTHS_EXIT_ON_NONE", policy,
                        StarRec_PAL_strlen("BSS_BTHS_EXIT_ON_NONE")) == 0) {
                        sp->exitPolicy = 0;
                        sp->sendInterval = *interval;
                    }
                } else {
                                        sp = (struct BssSniffParams *)c->buf;
msg->fn = BssSppcrd_WT_CB_SetSniffModeParams;
                    if (StarRec_PAL_strncmp("BSS_SPPCRD_EXIT_ON_AUDIO", policy,
                        StarRec_PAL_strlen("BSS_SPPCRD_EXIT_ON_AUDIO")) == 0) {
                        sp->exitPolicy = 1;
                        sp->sendInterval = *interval;
                    } else if (StarRec_PAL_strncmp("BSS_SPPCRD_EXIT_ON_SEND_AUDIO", policy,
                        StarRec_PAL_strlen("BSS_SPPCRD_EXIT_ON_SEND_AUDIO")) == 0) {
                        sp->exitPolicy = 2;
                        sp->sendInterval = *interval;
                    } else if (StarRec_PAL_strncmp("BSS_SPPCRD_EXIT_ON_SEND", policy,
                        StarRec_PAL_strlen("BSS_SPPCRD_EXIT_ON_SEND")) == 0) {
                        sp->exitPolicy = 3;
                        sp->sendInterval = *interval;
                    } else if (StarRec_PAL_strncmp("BSS_SPPCRD_EXIT_ON_NONE", policy,
                        StarRec_PAL_strlen("BSS_SPPCRD_EXIT_ON_NONE")) == 0) {
                        sp->exitPolicy = 0;
                        sp->sendInterval = *interval;
                    }
                }
                msg->arg = &self->insts[*handle - 1];
                if (BSS_SendMsg(msg) == 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssBthsSppcrd__GCF_CB_SetSniffModeParams(): BSS_SendMsg(): Queue Error.");
                    internStarRec_PAL_free(c->buf);
                    c->buf = 0;
                    c->len = 0;
                    ret = 1;
                }
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(self->insts[*handle - 1].conn.resp);
                self->insts[*handle - 1].conn.resp = 0;
            }
        }
    }
    return ret;
}
