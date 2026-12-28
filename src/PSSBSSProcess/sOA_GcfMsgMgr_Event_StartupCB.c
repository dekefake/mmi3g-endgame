/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad4[12];
    void *mutex;
};

struct OA_evntData {
    struct OA *m;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int ObjectAccess_Open(struct OA *m) __asm__("FUN_0806bd44");
int sOA_Ready_Event(struct OA *m) __asm__("FUN_0806c1a0");

void sOA_GcfMsgMgr_Event_StartupCB(void *pCtx, int cmd) __asm__("FUN_0806c440");

void sOA_GcfMsgMgr_Event_StartupCB(void *pCtx, int cmd)
{
    struct OA_evntData *d = pCtx;

    if (pCtx == 0)
        return;
    if (d->m != 0) {
        if (cmd == 1) {
            if (ObjectAccess_Open(d->m) == 1) {
                if (StarRec_PAL_MutexWait(d->m->mutex) != 0)
                    CDispatcher_SendError2Router(d->m->owner,
                        "sOA_GcfMsgMgr_Event_StartupCB(), function call StarRec_PAL_MutexWait() failed.");
                else {
                    sOA_Ready_Event(d->m);
                    if (StarRec_PAL_MutexSignal(d->m->mutex) != 0)
                        CDispatcher_SendError2Router(d->m->owner,
                            "sOA_GcfMsgMgr_Event_StartupCB(), function call StarRec_PAL_MutexSignal() failed.");
                }
            }
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(d->m->owner, "sOA_GcfMsgMgr_Event_StartupCB(), event STARTUP aborted.");
        else
            CDispatcher_SendInfo2Router(d->m->owner, "sOA_GcfMsgMgr_Event_StartupCB(), event STARTUP discarded.");
    }
    StarRec_PAL_MemFree(d);
}
