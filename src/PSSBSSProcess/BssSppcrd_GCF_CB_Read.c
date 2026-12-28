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

struct BssSppcrdRead {
    void *resp;
    void *f04;
    void *f08;
    char *buf;
};

struct BssSppcrdInst {
    struct BssSppcrd *self;
    int id;
    int f08;
    int connected;
    void *io;
    char pad14[0xd8 - 0x14];
    struct BssSppcrdRead read;
    struct BssMsg msg;
    char padf0[0x128 - 0xf0];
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
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssBths_WT_CB_Read(void *arg) __asm__("FUN_081c42b8");
void BssSppcrd_WT_CB_Read(void *arg) __asm__("FUN_081c3160");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");

int BssSppcrd_GCF_CB_Read(struct BssSppcrd *p, struct BssReq *req) __asm__("FUN_081c212c");

int BssSppcrd_GCF_CB_Read(struct BssSppcrd *p, struct BssReq *req)
{
    int ret = 0;
    int *handle = 0;
    const char *codec = 0;
    struct BssSppcrd *self = 0;

    if (p == 0)
        ret = 1;
    else if ((self = p, req == 0)) {
        CDispatcher_SendError2Router(p->owner, "BssBthsSppcrd__GCF_CB_Read(): invalid message.");
        ret = 1;
    } else if (req->type != 1) {
        CDispatcher_SendError2Router(p->owner, "BssBthsSppcrd__GCF_CB_Read(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Read(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (GCFStruct_GetIdentifier(req, "codec", &codec) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "BssBthsSppcrd__GCF_CB_Read(): GCFStruct_GetIdentifier(codec) failed.");
        ret = 1;
    } else if (*handle < 1 || *handle > self->count) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Read(): handle out of range.");
        ret = 1;
    } else if (self->insts[*handle - 1].read.resp != 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Read(): multiple call.");
        ret = 1;
    } else if (self->insts[*handle - 1].io == 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Read(): instance not opened.");
        ret = 1;
    } else if (self->insts[*handle - 1].connected == 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Read(): instance not connected.");
        ret = 1;
    }
    if (ret == 0) {
        if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].read.resp) != 0) {
            CDispatcher_SendError2Router(self->owner,
                "BssBthsSppcrd__GCF_CB_Read(): GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else {
            struct BssMsg *msg = &self->insts[*handle - 1].msg;
            struct BssSppcrdRead *r = &self->insts[*handle - 1].read;

            r->buf = internStarRec_PAL_calloc(StarRec_PAL_strlen(codec) + 1, 1);
            if (r->buf == 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssBthsSppcrd__GCF_CB_Read(): StarRec_PAL_calloc(GCFString) failed.");
                ret = 1;
            } else {
                StarRec_PAL_strcpy(r->buf, codec);
                if (StarRec_PAL_strncmp("BSS_BTHS_Read", req->hdr->name, StarRec_PAL_strlen("BSS_BTHS_Read")) == 0)
                    msg->fn = BssBths_WT_CB_Read;
                else
                    msg->fn = BssSppcrd_WT_CB_Read;
                msg->arg = &self->insts[*handle - 1];
                if (BSS_SendMsg(msg) == 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssBthsSppcrd__GCF_CB_Read(): BSS_SendMsg(): Queue Error.");
                    internStarRec_PAL_free(r->buf);
                    r->buf = 0;
                    ret = 1;
                }
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(self->insts[*handle - 1].read.resp);
                self->insts[*handle - 1].read.resp = 0;
            }
        }
    }
    return ret;
}
