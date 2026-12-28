/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad04[0x410 - 0x04];
    int suppService;
};

struct DD_suppServiceData {
    struct DD *m;
    int value;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");

void DD_GcfMsgMgr_Event_SuppServiceCB(void *pCtx, int cmd) __asm__("FUN_0807d03c");

void DD_GcfMsgMgr_Event_SuppServiceCB(void *pCtx, int cmd)
{
    struct DD_suppServiceData *d = pCtx;

    if (pCtx == 0)
        return;
    if (d->m != 0) {
        if (cmd == 1) {
            if (DeviceData_GetControlMode(d->m) == 2)
                d->m->suppService = d->value;
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(d->m->owner,
                "DD_GcfMsgMgr_Event_SuppServiceCB(), event PHONE_EV_SUPPSERVICE aborted.");
        else
            CDispatcher_SendInfo2Router(d->m->owner,
                "DD_GcfMsgMgr_Event_SuppServiceCB(), event PHONE_EV_SUPPSERVICE discarded.");
    }
    StarRec_PAL_MemFree(d);
}
