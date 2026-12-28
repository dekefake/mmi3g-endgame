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

struct BssSppcrdWrite {
    void *resp;
    int len;
    char *buf;
};

struct BssSppcrdInst {
    struct BssSppcrd *self;
    int id;
    int f08;
    int connected;
    void *io;
    char pad14[0xc0 - 0x14];
    struct BssSppcrdWrite write;
    char padcc[0xd0 - 0xcc];
    struct BssMsg msg;
    char padd8[0x128 - 0xd8];
};

struct BssSppcrd {
    void *owner;
    int pad[2];
    int count;
    int pad10;
    void *codecMgr;
    struct BssSppcrdInst *insts;
};

int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *str, unsigned int len, void *out, int *outLen) __asm__("StarRec_StrCodecMgrDecode");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssBths_WT_CB_Write(void *arg) __asm__("FUN_081c4208");
void BssSppcrd_WT_CB_Write(void *arg) __asm__("FUN_081c30b0");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");

int BssSppcrd_GCF_CB_Write(struct BssSppcrd *p, struct BssReq *req) __asm__("FUN_081c1e44");

int BssSppcrd_GCF_CB_Write(struct BssSppcrd *p, struct BssReq *req)
{
    int ret = 0;
    struct BssSppcrd *self = 0;
    int *handle = 0;
    const char *data = 0;
    const char *codec = 0;

    if (p == 0)
        ret = 1;
    else if ((self = p, req == 0)) {
        CDispatcher_SendError2Router(p->owner, "BssBthsSppcrd__GCF_CB_Write(): invalid message.");
        ret = 1;
    } else if (req->type != 1) {
        CDispatcher_SendError2Router(p->owner, "BssBthsSppcrd__GCF_CB_Write(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "BssBthsSppcrd__GCF_CB_Write(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (GCFStruct_GetString(req, "data", &data) != 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Write(): GCFStruct_GetString(data) failed.");
        ret = 1;
    } else if (GCFStruct_GetIdentifier(req, "codec", &codec) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "BssBthsSppcrd__GCF_CB_Write(): GCFStruct_GetIdentifier(codec) failed.");
        ret = 1;
    } else if (*handle < 1 || *handle > self->count) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Write(): handle out of range.");
        ret = 1;
    } else if (self->insts[*handle - 1].write.resp != 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Write(): multiple call.");
        ret = 1;
    } else if (self->insts[*handle - 1].io == 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Write(): instance not opened.");
        ret = 1;
    } else if (self->insts[*handle - 1].connected == 0) {
        CDispatcher_SendError2Router(self->owner, "BssBthsSppcrd__GCF_CB_Write(): instance not connected.");
        ret = 1;
    }
    if (ret == 0) {
        if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].write.resp) != 0) {
            CDispatcher_SendError2Router(self->owner,
                "BssBthsSppcrd__GCF_CB_Write(): GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else {
            struct BssMsg *msg = &self->insts[*handle - 1].msg;
            struct BssSppcrdWrite *w = &self->insts[*handle - 1].write;

            if (StarRec_StrCodecMgrDecode(self->codecMgr, codec, data, StarRec_PAL_strlen(data), 0, &w->len) != 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssBthsSppcrd__GCF_CB_Write(): StarRec_StrCodecMgrDecode() failed.");
                ret = 1;
            } else {
                w->buf = internStarRec_PAL_calloc(w->len + 1, 1);
                if (w->buf == 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssBthsSppcrd__GCF_CB_Write(): StarRec_PAL_calloc(StarRec_Byte) failed.");
                    w->len = 0;
                    ret = 1;
                } else if (StarRec_StrCodecMgrDecode(self->codecMgr, codec, data, StarRec_PAL_strlen(data), w->buf, &w->len) != 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssBthsSppcrd__GCF_CB_Write(): StarRec_StrCodecMgrDecode() failed.");
                    ret = 1;
                } else {
                    if (StarRec_PAL_strncmp("BSS_BTHS_Write", req->hdr->name,
                        StarRec_PAL_strlen("BSS_BTHS_Write")) == 0)
                        msg->fn = BssBths_WT_CB_Write;
                    else
                        msg->fn = BssSppcrd_WT_CB_Write;
                    msg->arg = &self->insts[*handle - 1];
                    if (BSS_SendMsg(msg) == 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssBthsSppcrd__GCF_CB_Write(): BSS_SendMsg(): Queue Error.");
                        internStarRec_PAL_free(w->buf);
                        w->buf = 0;
                        w->len = 0;
                        ret = 1;
                    }
                }
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(self->insts[*handle - 1].write.resp);
                self->insts[*handle - 1].write.resp = 0;
            }
        }
    }
    return ret;
}
