/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GdmChan {
    int f0;
    int f4;
    int f8;
    int f12;
    void *ctx;
};

int GcfGdmData_SetF44(void *ctx) __asm__("FUN_0804e850");

int GcfGdm_ChanStop(struct GdmChan *c) __asm__("FUN_0804b820");

int GcfGdm_ChanStop(struct GdmChan *c)
{
    if (c == 0)
        return 1;
    GcfGdmData_SetF44(c->ctx);
    return 0;
}
