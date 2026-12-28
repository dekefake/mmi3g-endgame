/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct TTYdev {
    char pad00[0xac];
    void *codecMgr;
    void *phoneCtrl;
};

struct TTYdev_ReadCtx {
    void *codecMgr;
    void *cb;
    void *arg;
};

int TTYdev_PhoneCtrlCreateCall(void *pc, void **gcf, const char *name) __asm__("FUN_0816016c");
int TTYdev_PhoneCtrlSendCall(void *pc, void *gcf, void *cb, void *ctx, int flags) __asm__("FUN_081601b8");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
void sTTYdev_Read_respCallback(void) __asm__("FUN_0815f99c");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int TTYdev_Read(struct TTYdev *t, const char *callName, void *arg, void *cb, int handle, int flags)
    __asm__("FUN_0815faa0");

int TTYdev_Read(struct TTYdev *t, const char *callName, void *arg, void *cb, int handle, int flags)
{
    void *gcf = 0;
    struct TTYdev_ReadCtx *ctx;

    if (TTYdev_PhoneCtrlCreateCall(t->phoneCtrl, &gcf, callName) == 0)
        return 0;
    if (GCFStruct_AppendIntFV(gcf, "handle", handle) == 0
        && GCFStruct_AppendIdentFV(gcf, "codec", "CODEC_HEX") == 0
        && (ctx = internStarRec_PAL_malloc(12)) != 0) {
        ctx->codecMgr = t->codecMgr;
        ctx->cb = cb;
        ctx->arg = arg;
        if (TTYdev_PhoneCtrlSendCall(t->phoneCtrl, gcf, sTTYdev_Read_respCallback, ctx, flags) != 0)
            return 1;
        internStarRec_PAL_free(ctx);
    }
    GCFStruct_FreeGCFStruct(gcf);
    return 0;
}
