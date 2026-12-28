/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GRemoteCtrl;
struct RcssEnum {
    int value;
    const char *name;
};

struct RcMsg {
    char pad0[0x0c];
    char **name;
};

struct RcssSrv {
    void *owner;
    char pad4[0x38 - 4];
    char *server;
    char pad3c[0xbc - 0x3c];
    struct RcssG {
        void *f0;
        struct GRemoteCtrl *grc;
    } g;
};

struct RcssResp {
    const char *a;
    const char *name;
    int (*fn)(struct RcssSrv *s, struct RcMsg *msg);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_GetIdentifier(struct RcMsg *gcf, const char *ident, char **value) __asm__("GCFStruct_GetIdentifier");
int RcssEnum_ToValue(const struct RcssEnum *t, const char *name) __asm__("FUN_08107b68");
int GRemoteCtrl_SetCmd(struct GRemoteCtrl *grc, unsigned int cmd, int start) __asm__("FUN_0810742c");
int GRemote_onSendResp(struct GRemoteCtrl *grc, unsigned int cmd, const void *data, int len) __asm__("FUN_081074d0");

extern const struct RcssResp rcssResps[] __asm__("d_083b0208");

int RcssMsgHandleResp(struct RcssSrv *s, struct RcMsg *msg) __asm__("FUN_08107da0");

const struct RcssEnum rcssResults[] __asm__("d_08304478") = {
    { 0xffff, "BTHS_RESULT_OK" },
    { 501, "BTHS_RESULT_ABORTED" },
    { 4, "BTHS_RESULT_NOT_SUPPORTED" },
    { 3, "BTHS_RESULT_NOT_ALLOWED" },
    { 21, "BTHS_RESULT_PARAMETER_ERROR" },
    { 0, "BTHS_RESULT_SYSTEM_ERROR" },
    { 100, "BTHS_RESULT_UNKNOWN" },
    { 16, "BTHS_RESULT_INCORRECT_PWD" },
    { 20, "BTHS_RESULT_MEMORY_FULL" },
    { 21, "BTHS_RESULT_INVALID_INDEX" },
    { 22, "BTHS_RESULT_NOT_FOUND" },
    { 30, "BTHS_RESULT_NO_NET_SERVICE" },
    { 256, "BTHS_RESULT_TMP_NOT_AVAIL" },
    { 31, "BTHS_RESULT_NET_TIMEOUT" },
    { 32, "BTHS_RESULT_NET_NOT_ALLOW" },
    { 0 },
};

int RcssMsgHandleResp(struct RcssSrv *s, struct RcMsg *msg)
{
    int ret = 3;
    int ok = 0;
    char name[52];
    const struct RcssResp *t;
    unsigned int n;

    if (s == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(s->owner, "RcssMsgHandleResp: Parameter NULL.");
        return 1;
    }
    if (s->server == 0) {
        CDispatcher_SendInfo2Router(s->owner,
            "RcssMsgHandleResp: Received RESP is ignored, since BTHS server not registered yet.");
        return 0;
    }
    n = StarRec_PAL_strlen(s->server);
    if (StarRec_PAL_strncmp(*msg->name, s->server, n) != 0) {
        CDispatcher_SendInfo2Router(s->owner,
            "RcssMsgHandleResp: Received RESP is ignored, since not from BTHS server.");
        return 0;
    }
    StarRec_PAL_strcpy(name, *msg->name + n);
    for (t = rcssResps; t->a != 0 || t->name != 0 || t->fn != 0; t++) {
        if (t->name != 0 && StarRec_PAL_strcmp(name, t->name) == 0) {
            if (t->fn != 0)
                ret = t->fn(s, msg);
            if (ret == 0)
                ok = 1;
            break;
        }
    }
    if (ret != 1) {
        struct RcssG *g = &s->g;
        if (GRemoteCtrl_SetCmd(g->grc, 0, 0) == 2) {
            int rok = 1;
            char *res = 0;
            int val;
            int rr;
            if (s == 0) {
                rok = 0;
            } else if (msg == 0) {
                CDispatcher_SendError2Router(s->owner, "RcssMsgReceive_Result(): invalid message.");
                rok = 0;
            } else {
                if (GCFStruct_GetIdentifier(msg, "result", &res) != 0) {
                    rok = 0;
                    CDispatcher_SendError2Router(s->owner,
                        "RcssMsgReceive_Result(): GCFStruct_GetIdentifier(result) failed.");
                    res = (char *)"BTHS_RESULT_PARAMETER_ERROR";
                }
                if (rok == 0) {
                    val = rok;
                } else {
                    if (res == 0)
                        res = (char *)"BTHS_RESULT_OK";
                    val = RcssEnum_ToValue(rcssResults, res);
                }
                GRemote_onSendResp(g->grc, 95, &val, 1);
            }
            rr = rok ? 3 : 0;
            __asm__ ("" : "+r"(rr));
            if (rr != 3) {
                ok = 1;
                GRemote_onSendResp(s->g.grc, 96, 0, 1);
            }
        }
    }
    return ok;
}
