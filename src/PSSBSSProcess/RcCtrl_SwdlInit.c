/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcSwdl {
    void *mutex;
    char pad4[0x18 - 4];
    char timer[0x28 - 0x18];
};

struct RcCtrl {
    char pad0[0xc8];
    struct RcSwdl swdl;
};

void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int StarRec_PAL_MutexDeInit(void **mutex) __asm__("StarRec_PAL_MutexDeInit");
int RcSwdl_TimerOpen(void) __asm__("StarRec_PAL_TimerInitializeTiming");
int RcSwdl_TimerClose(void) __asm__("StarRec_PAL_TimerUninitializeTiming");
int RcSwdl_TimerInit(void *timer, int ms) __asm__("StarRec_PAL_TimerInit");
int RcCtrl_SwdlInit(struct RcCtrl *rc) __asm__("FUN_081048d8");
int RcCtrl_SwdlDeInit(struct RcCtrl *rc) __asm__("FUN_08104940");

int RcCtrl_SwdlInit(struct RcCtrl *rc)
{
    if (rc == 0)
        return 1;
    StarRec_PAL_memset(&rc->swdl, 0, sizeof(rc->swdl));
    if (StarRec_PAL_MutexInit(&rc->swdl.mutex) != 0)
        return 0;
    if (RcSwdl_TimerOpen() == 0)
        RcSwdl_TimerInit(rc->swdl.timer, 1000);
    return 0;
}

int RcCtrl_SwdlDeInit(struct RcCtrl *rc)
{
    if (rc == 0)
        return 1;
    if (rc->swdl.mutex != 0)
        StarRec_PAL_MutexDeInit(&rc->swdl.mutex);
    RcSwdl_TimerClose();
    StarRec_PAL_memset(&rc->swdl, 0, sizeof(rc->swdl));
    return 0;
}
