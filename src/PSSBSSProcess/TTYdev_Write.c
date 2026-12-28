/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct TTYdev_data {
    char pad00[0x30];
    void *codecMgr;
    struct PhoneCtrl *phoneCtrl;
};

struct TTYdev {
    char pad00[0x7c];
    struct TTYdev_data data;
};

struct TTYdev_WriteCtx {
    void *cb;
    void *arg;
};

int TTYdev_PhoneCtrlCreateCall(void *pc, void **gcf, const char *name) __asm__("FUN_0816016c");
int TTYdev_PhoneCtrlSendCall(void *pc, void *gcf, void *cb, void *ctx, int flags) __asm__("FUN_081601b8");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen)
    __asm__("StarRec_StrCodecMgrEncode");
void sTTYdev_Write_respCallback(void) __asm__("FUN_0815fb64");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int TTYdev_Write(struct TTYdev *t, const char *callName, void *arg, void *cb, const void *data, int len, int handle)
    __asm__("FUN_0815fbbc");

int TTYdev_Write(struct TTYdev *t, const char *callName, void *arg, void *cb, const void *data, int len, int handle)
{
    void *gcf = 0;
    int outLen;
    int ok = 0;
    char *buf;
    struct TTYdev_WriteCtx *ctx;

    if (TTYdev_PhoneCtrlCreateCall(t->data.phoneCtrl, &gcf, callName) == 0)
        return 0;
    if (GCFStruct_AppendIntFV(gcf, "handle", handle) == 0
        && GCFStruct_AppendIdentFV(gcf, "codec", "CODEC_HEX") == 0) {
        if (StarRec_StrCodecMgrEncode(t->data.codecMgr, "CODEC_HEX", data, len, 0, &outLen) == 0
            && (buf = internStarRec_PAL_malloc(outLen + 1)) != 0) {
            if (StarRec_StrCodecMgrEncode(t->data.codecMgr, "CODEC_HEX", data, len, buf, &outLen) == 0
                && GCFStruct_AppendStringFV(gcf, "data", buf) == 0)
                ok = 1;
            internStarRec_PAL_free(buf);
        }
        if (ok == 1 && (ctx = internStarRec_PAL_malloc(8)) != 0) {
            ctx->cb = cb;
            ctx->arg = arg;
            if (TTYdev_PhoneCtrlSendCall(t->data.phoneCtrl, gcf, sTTYdev_Write_respCallback, ctx, 0) == 1)
                return 1;
            internStarRec_PAL_free(ctx);
        }
    }
    GCFStruct_FreeGCFStruct(gcf);
    return 0;
}
