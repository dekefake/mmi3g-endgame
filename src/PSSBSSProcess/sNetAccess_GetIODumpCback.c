/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccess_Dump {
    unsigned int pos;
    char data[256];
};

struct NetAccess {
    void *owner;
    char pad4[0x180 - 4];
    int status;
    int pad184;
    int state;
    int powerState;
    char pad190[0x7f8 - 0x190];
    void *codecMgr;
    char pad7fc[0x800 - 0x7fc];
    struct NetAccess_Dump dump;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen) __asm__("StarRec_StrCodecMgrEncode");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_GetIODumpCback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814e9c0");

int sNetAccess_GetIODumpCback(void *h, struct NetAccess_Call *call)
{
    char buf[257];
    void *resp;
    int outLen;
    const char *result = "NET_ACCESS_RESULT_OK";
    int err = 0;
    char *enc = 0;
    struct NetAccess *n;
    unsigned int len = 0;
    int i;
    struct NetAccess_Dump *d;

    resp = 0;
    outLen = 0;
    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_GetIODumpCback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_GetIODumpCback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_GetIODumpCback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (n->status == 5) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_GetIODumpCback(): NetAccess in status UPDATE.");
                result = "NET_ACCESS_RESULT_NOT_ALLOWED";
            } else {
                i = 50;
                while (n->powerState != 2 && n->powerState != 5 && n->powerState != 6 && i != 0) {
                    StarRec_PAL_msleep(100);
                    i--;
                }
                if (i == 0)
                    result = "NET_ACCESS_RESULT_NOT_ALLOWED";
                else {
                    for (;;) {
                        if (len > 255)
                            break;
                        d = &n->dump;
                        buf[len++] = d->data[d->pos];
                        d->pos = (unsigned char)(d->pos + 1);
                    }
                    if (len != 0)
                        buf[len] = 0;
                    if (StarRec_StrCodecMgrEncode(n->codecMgr, "CODEC_HEX", buf, 0x100, 0, &outLen) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_GetIODumpCback(): StarRec_StrCodecMgrEncode() failed.");
                        err = 1;
                    } else if ((enc = internStarRec_PAL_calloc(outLen + 1, 1)) == 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_GetIODumpCback(): StarRec_PAL_calloc() failed.");
                        err = 1;
                    } else if (StarRec_StrCodecMgrEncode(n->codecMgr, "CODEC_HEX", buf, 0x100, enc, &outLen) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_GetIODumpCback(): StarRec_StrCodecMgrEncode() failed.");
                        err = 1;
                    } else if (GCFStruct_AppendStringFV(resp, "data", enc) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_GetIODumpCback(): GCFStruct_AppendStringFV() failed.");
                        err = 1;
                    }
                }
            }
            if (err == 0) {
                if (StarRec_PAL_strcmp(result, "NET_ACCESS_RESULT_OK") != 0) {
                    if (GCFStruct_AppendStringFV(resp, "data", "") != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_GetIODumpCback(): GCFStruct_AppendStringFV() failed.");
                    }
                }
                if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(n->owner, "sNetAccess_GetIODumpCback(): sPhone_SendGCFResp() failed.");
                    err = 1;
                } else if (enc != 0)
                    internStarRec_PAL_free(enc);
            } else if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
