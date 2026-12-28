/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccess {
    void *owner;
    char pad4[0x90 - 4];
    void *nad;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_NADReset(void *nad) __asm__("StarRec_PAL_NADReset");
int StarRec_PAL_NADGetPowerState(void *nad) __asm__("StarRec_PAL_NADGetStatus");
int StarRec_PAL_NADEnableOutputs(void *nad, int enable) __asm__("StarRec_PAL_NADEnableOutputs");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");

int sNetAccess_resetNAD(struct NetAccess *n, unsigned int delay) __asm__("FUN_0814bb9c");

int sNetAccess_resetNAD(struct NetAccess *n, unsigned int delay)
{
    int ret = 0;
    int state;
    int count;

    if (n == 0)
        ret = 1;
    else if (StarRec_PAL_NADReset(n->nad) == 0) {
        state = StarRec_PAL_NADGetPowerState(n->nad);
        count = 50;
        while (state != 1 && count > 0) {
            StarRec_PAL_msleep(10);
            count--;
            state = StarRec_PAL_NADGetPowerState(n->nad);
        }
        if (state == 1) {
            if (StarRec_PAL_NADEnableOutputs(n->nad, 0) != 0) {
                CDispatcher_SendInfo2Router(n->owner,
                    "sNetAccess_resetNAD(): StarRec_PAL_NADEnableOutputs(FALSE) returned ERROR.");
                ret = 1;
            } else if (delay != 0)
                StarRec_PAL_msleep(delay);
        } else {
            CDispatcher_SendInfo2Router(n->owner, "sNetAccess_resetNAD(): NAD still ON after reset timeout.");
            ret = 1;
        }
    } else {
        CDispatcher_SendInfo2Router(n->owner, "sNetAccess_resetNAD(): StarRec_PAL_NADReset() returned ERROR.");
        ret = 1;
    }
    return ret;
}
