/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GdmChan {
    int f0;
    int f4;
    int f8;
    int f12;
    void *ctx;
};

typedef int (*GdmFn)(struct GdmChan *c);

int GcfGdmData_GetRecvFn(void *ctx, GdmFn *fn) __asm__("FUN_0804e220");

int GcfGdm_ChanRecv(struct GdmChan *c) __asm__("FUN_0804b840");

int GcfGdm_ChanRecv(struct GdmChan *c)
{
    int ret = 1;
    GdmFn fn = 0;

    if (c != 0) {
        GcfGdmData_GetRecvFn(c->ctx, &fn);
        ret = fn(c);
    }
    return ret;
}
