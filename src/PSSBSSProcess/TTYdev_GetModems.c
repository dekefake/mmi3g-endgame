/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct TTYdev {
    char pad00[0xb0];
    void *phoneCtrl;
};

struct TTYdev_GetModemsCtx {
    void *cb;
    void *arg;
};

int TTYdev_PhoneCtrlCreateCall(void *pc, void **gcf, const char *name) __asm__("FUN_0816016c");
int TTYdev_PhoneCtrlSendCall(void *pc, void *gcf, void *cb, void *ctx, int flags) __asm__("FUN_081601b8");
void sTTYdev_GetModems_respCallback(void) __asm__("FUN_0815f380");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int TTYdev_GetModems(struct TTYdev *t, void *arg, void *cb) __asm__("FUN_0815f4e8");

int TTYdev_GetModems(struct TTYdev *t, void *arg, void *cb)
{
    void *gcf = 0;
    struct TTYdev_GetModemsCtx *ctx;

    if (TTYdev_PhoneCtrlCreateCall(t->phoneCtrl, &gcf, "PhoneCtrl_GetModems") == 0)
        return 0;
    ctx = internStarRec_PAL_malloc(8);
    if (ctx != 0) {
        ctx->cb = cb;
        ctx->arg = arg;
        if (TTYdev_PhoneCtrlSendCall(t->phoneCtrl, gcf, sTTYdev_GetModems_respCallback, ctx, 0) != 0)
            return 1;
        internStarRec_PAL_free(ctx);
    }
    GCFStruct_FreeGCFStruct(gcf);
    return 0;
}
