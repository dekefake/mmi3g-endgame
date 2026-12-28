/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DmlMgr {
    void *owner;
};

struct DmlMgr_evntData {
    struct DmlMgr *m;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");

void DmlMgr_GcfMsgMgr_StartupCB(void *pCtx, int cmd) __asm__("FUN_08049ed0");

void DmlMgr_GcfMsgMgr_StartupCB(void *pCtx, int cmd)
{
    struct DmlMgr_evntData *d = pCtx;

    if (pCtx == 0)
        return;
    if (d->m != 0) {
        if (cmd == 1) {
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(d->m->owner, "DmlMgr_GcfMsgMgr_StartupCB(), event STARTUP aborted.");
        else
            CDispatcher_SendInfo2Router(d->m->owner, "DmlMgr_GcfMsgMgr_StartupCB(), event STARTUP discarded.");
    }
    StarRec_PAL_MemFree(d);
}
