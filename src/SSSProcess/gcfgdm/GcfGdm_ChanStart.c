/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GdmChan {
    int f0;
    int f4;
    int f8;
    int f12;
    void *ctx;
};

int GcfGdmData_SetF44(void *ctx) __asm__("FUN_0804e850");
int GcfGdmData_SetState(void *ctx, int state) __asm__("FUN_0804e120");

int GcfGdm_ChanStart(struct GdmChan *c) __asm__("FUN_0804b7ec");

int GcfGdm_ChanStart(struct GdmChan *c)
{
    void *ctx;

    if (c == 0)
        return 1;
    ctx = c->ctx;
    GcfGdmData_SetF44(ctx);
    GcfGdmData_SetState(ctx, 1);
    return 0;
}
