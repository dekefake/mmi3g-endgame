/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GdmChan {
    int f0;
    int f4;
    int f8;
    int f12;
    void *ctx;
};

int GcfGdmData_GetQueue(void *ctx, void **queue) __asm__("FUN_0804e610");
int GcfGdmData_GetThread(void *ctx, void **thread) __asm__("FUN_0804e76c");
int GcfGdmData_Free(void **ctx) __asm__("FUN_0804deb4");
int MsgQueue_SendMsg(void *queue, void *msg, int prio);
int StarRec_PAL_ThreadWait(void *thread, int *status);
void internStarRec_PAL_free(void *p);

int GcfGdm_ChanDeInit(struct GdmChan **pp) __asm__("FUN_0804b700");

int GcfGdm_ChanDeInit(struct GdmChan **pp)
{
    struct GdmChan *c = 0;
    void *queue = 0;
    void *thread = 0;
    int status;
    void *ctx = 0;

    if (pp == 0 || *pp == 0)
        return 4;
    ctx = (*pp)->ctx;
    GcfGdmData_GetQueue(ctx, &queue);
    GcfGdmData_GetThread(ctx, &thread);
    if (queue != 0 && thread != 0) {
        if (MsgQueue_SendMsg(queue, 0, 0x100) != 0)
            return 4;
        if (StarRec_PAL_ThreadWait(thread, &status) != 0)
            return 4;
    }
    c = *pp;
    *pp = 0;
    GcfGdmData_Free(&ctx);
    internStarRec_PAL_free(c);
    return 0;
}
