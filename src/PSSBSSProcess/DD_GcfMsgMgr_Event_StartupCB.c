/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
};

struct DD_evntData {
    struct DD *m;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");

void DD_GcfMsgMgr_Event_StartupCB(void *pCtx, int cmd) __asm__("FUN_0807b844");

void DD_GcfMsgMgr_Event_StartupCB(void *pCtx, int cmd)
{
    struct DD_evntData *d = pCtx;

    if (pCtx == 0)
        return;
    if (d->m != 0) {
        if (cmd == 1) {
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(d->m->owner, "DD_GcfMsgMgr_Event_StartupCB(), event STARTUP aborted.");
        else
            CDispatcher_SendInfo2Router(d->m->owner, "DD_GcfMsgMgr_Event_StartupCB(), event STARTUP discarded.");
    }
    StarRec_PAL_MemFree(d);
}
