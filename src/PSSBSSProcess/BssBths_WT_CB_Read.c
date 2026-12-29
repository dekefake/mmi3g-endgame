/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MsgQueueStatus {
    int count;
    int pad4;
    int pad8;
};

struct BssBths {
    void *owner;
    int pad04[4];
    void *codec;
};

struct BssBthsMsg {
    char *data;
    int len;
};

struct BssBthsInst {
    struct BssBths *self;
    char pad04[0xd8 - 0x04];
    void *resp;
    char padDC[0xe4 - 0xdc];
    void *codecName;
    char padE8[0x120 - 0xe8];
    int empty;
    void *mq;
};

struct BssBthsCtx {
    void *f00;
    struct BssBthsInst *inst;
};

int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int StarRec_PAL_MsgQueueReceive(void *q, struct BssBthsMsg **msg) __asm__("MsgQueue_ReceiveMsg");
int StarRec_StrCodecMgrEncode(void *mgr, void *codec, const void *data, int len, char *out, unsigned int *outLen)
    __asm__("StarRec_StrCodecMgrEncode");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_AppendStringFV(void *resp, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int BssBths_SendGCFResp(struct BssBths *self, void *gcf, const char *ident, const char *value) __asm__("FUN_081c0cdc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

void BssBths_WT_CB_Read(struct BssBthsCtx *ctx) __asm__("FUN_081c42b8");

void BssBths_WT_CB_Read(struct BssBthsCtx *ctx)
{
    struct BssBthsInst *inst = 0;
    struct MsgQueueStatus st;
    struct BssBthsMsg *msg = 0;
    unsigned int len = 0;
    int fail = 0;
    struct BssBths *self;
    char *buf;
    int rc;

    inst = ctx->inst;
    if (inst == 0)
        return;
    self = inst->self;
    if (MsgQueue_GetStatus(inst->mq, &st) != 0) {
        fail = 1;
        CDispatcher_SendError2Router(self->owner, "BssBths__WT_CB_Read(): MsgQueue_GetStatus() failed.");
    } else if (st.count > 0) {
        if (StarRec_PAL_MsgQueueReceive(inst->mq, &msg) != 0) {
            CDispatcher_SendError2Router(self->owner, "BssBths__WT_CB_Read(): MsgQueue_ReceiveMsg() failed.");
            fail = 1;
        } else if (msg != 0) {
            if (StarRec_StrCodecMgrEncode(self->codec, inst->codecName, msg->data, msg->len, 0, &len) != 0) {
                CDispatcher_SendError2Router(self->owner, "BssBths__WT_CB_Read(): StarRec_StrCodecMgrEncode() failed.");
                fail = 1;
            } else if ((buf = internStarRec_PAL_calloc(len, 1)) == 0) {
                CDispatcher_SendError2Router(self->owner,
                    "BssBths__WT_CB_Read(): StarRec_PAL_calloc(GCFString) failed.");
                fail = 1;
            } else if (StarRec_StrCodecMgrEncode(self->codec, inst->codecName, msg->data, msg->len, buf, &len) != 0) {
                CDispatcher_SendError2Router(self->owner, "BssBths__WT_CB_Read(): StarRec_StrCodecMgrEncode() failed.");
                internStarRec_PAL_free(buf);
                fail = 1;
            } else {
                if (GCFStruct_AppendStringFV(inst->resp, "data", buf) != 0) {
                    CDispatcher_SendError2Router(self->owner,
                        "BssBths__WT_CB_Read(): GCFStruct_AppendStringFV(data) failed.");
                    fail = 1;
                } else {
                    if (len - 1 != StarRec_PAL_strlen(buf)) {
                        if (BssBths_SendGCFResp(self, inst->resp, "error", "READ_ERROR_DATA_LEAK") != 0) {
                            CDispatcher_SendError2Router(self->owner,
                                "BssBths__WT_CB_Read(): BssBths__SendGCFResp() failed.");
                            fail = 1;
                        }
                    } else if (BssBths_SendGCFResp(self, inst->resp, "error", "READ_ERROR_NONE") != 0) {
                        CDispatcher_SendError2Router(self->owner,
                            "BssBths__WT_CB_Read(): BssBths__SendGCFResp() failed.");
                        fail = 1;
                    }
                }
                internStarRec_PAL_free(buf);
            }
            if (fail)
                GCFStruct_FreeGCFStruct(inst->resp);
            inst->resp = 0;
            internStarRec_PAL_free(msg->data);
            msg->data = 0;
            msg->len = 0;
            internStarRec_PAL_free(msg);
            msg = 0;
        } else {
            CDispatcher_SendError2Router(self->owner, "BssBths__WT_CB_Read(): data in queue invalid.");
            fail = 1;
        }
        internStarRec_PAL_free(inst->codecName);
        inst->codecName = 0;
    } else
        inst->empty = 1;
    if (fail) {
        GCFStruct_FreeGCFStruct(inst->resp);
        inst->resp = 0;
    }
}
