/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssMsg {
    void (*fn)(void *arg);
    void *arg;
};

struct BssPbapAuth {
    void *resp;
    unsigned int len;
    char *buf;
    char pad0c[0x2c - 0xc];
    char *pin;
    char *userid;
    struct BssMsg msg;
};

struct BssPbapInst {
    struct BssPbap *self;
    int id;
    int f08;
    int connected;
    void *io;
    char pad14[0x270 - 0x14];
    struct BssPbapAuth auth;
    char pad2ac[0xd24 - 0x2ac];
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
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int BSS_SendMsg(struct BssMsg *msg) __asm__("FUN_081a8dfc");
void BssPbap_WT_CB_Authenticate(void *arg) __asm__("FUN_081bd684");

int BssPbap_GCF_CB_Authenticate(struct BssPbap *p, int *req) __asm__("FUN_081bca1c");

int BssPbap_GCF_CB_Authenticate(struct BssPbap *p, int *req)
{
    int ret = 0;
    int *handle = 0;
    const char *pin = 0;
    const char *userid = 0;
    struct BssPbap *self = 0;

    if (p == 0)
        ret = 1;
    else if ((self = p, req == 0)) {
        CDispatcher_SendError2Router(p->owner, "BssPbap__GCF_CB_Authenticate(): invalid message.");
        ret = 1;
    } else if (*req != 1) {
        CDispatcher_SendError2Router(p->owner, "BssPbap__GCF_CB_Authenticate(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_GetInteger(req, "handle", &handle) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "BssPbap__GCF_CB_Authenticate(): GCFStruct_GetInteger(handle) failed.");
        ret = 1;
    } else if (GCFStruct_GetString(req, "pin", &pin) != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Authenticate(): GCFStruct_GetString(pin) failed.");
        ret = 1;
    } else if (GCFStruct_GetString(req, "userid", &userid) != 0) {
        CDispatcher_SendError2Router(self->owner,
            "BssPbap__GCF_CB_Authenticate(): GCFStruct_GetString(userid) failed.");
        ret = 1;
    } else if (*handle < 1 || *handle > self->count) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Authenticate(): handle out of range.");
        ret = 1;
    } else if (self->insts[*handle - 1].auth.resp != 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Authenticate(): multiple call.");
        ret = 1;
    } else if (self->insts[*handle - 1].io == 0) {
        CDispatcher_SendError2Router(self->owner, "BssPbap__GCF_CB_Authenticate(): instance not opened.");
        ret = 1;
    }
    if (ret == 0) {
        if (GCFStruct_CreateRespHeader(req, &self->insts[*handle - 1].auth.resp) != 0) {
            CDispatcher_SendError2Router(self->owner,
                "BssPbap__GCF_CB_Authenticate(): GCFStruct_CreateRespHeader() failed.");
            ret = 1;
        } else {
            struct BssMsg *msg = &self->insts[*handle - 1].auth.msg;
            struct BssPbapAuth *a = &self->insts[*handle - 1].auth;

            a->pin = internStarRec_PAL_calloc(StarRec_PAL_strlen(pin) + 1, 1);
            a->userid = internStarRec_PAL_calloc(StarRec_PAL_strlen(userid) + 1, 1);
            if (a->pin == 0 || a->userid == 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssPbap__GCF_CB_Authenticate(): StarRec_PAL_calloc() failed.");
                ret = 1;
                if (a->pin != 0) {
                    internStarRec_PAL_free(a->pin);
                    a->pin = 0;
                }
                if (a->userid != 0) {
                    internStarRec_PAL_free(a->userid);
                    a->userid = 0;
                }
            } else {
                StarRec_PAL_strcpy(a->pin, pin);
                StarRec_PAL_strcpy(a->userid, userid);
                msg->fn = BssPbap_WT_CB_Authenticate;
                msg->arg = &self->insts[*handle - 1];
                if (BSS_SendMsg(msg) == 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssPbap__GCF_CB_Authenticate(): BSS_SendMsg(): Queue Error.");
                    internStarRec_PAL_free(a->buf);
                    a->buf = 0;
                    a->len = 0;
                    ret = 1;
                }
            }
            if (ret != 0) {
                GCFStruct_FreeGCFStruct(self->insts[*handle - 1].auth.resp);
                self->insts[*handle - 1].auth.resp = 0;
            }
        }
    }
    return ret;
}
