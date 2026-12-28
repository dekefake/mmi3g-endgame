/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DCtrl {
    void *owner;
};

struct DCtrl_StartupEvent {
    struct DCtrl *d;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int DCtrl_SetEventDestination_Call(struct DCtrl *d) __asm__("FUN_080b61b0");
void DCtrl_GcfMsgMgr_Event_StartupCB(void *pEvt, int cmd) __asm__("FUN_080b5710");

void DCtrl_GcfMsgMgr_Event_StartupCB(void *pEvt, int cmd)
{
    struct DCtrl_StartupEvent *e = pEvt;

    if (pEvt == 0)
        return;
    if (e->d != 0) {
        if (cmd == 1) {
            CDispatcher_SendInfo2Router(e->d->owner,
                "Data controller service component, //dss/Development, revision=19, date=2008-03-31");
            if (DCtrl_SetEventDestination_Call(e->d) != 0)
                CDispatcher_SendError2Router(e->d->owner,
                    "DCtrl_GcfMsgMgr_Event_StartupCB(), DCtrl_SetEventDestination_Call() failed.");
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(e->d->owner, "DCtrl_GcfMsgMgr_Event_StartupCB(), event STARTUP aborted.");
        else
            CDispatcher_SendInfo2Router(e->d->owner, "DCtrl_GcfMsgMgr_Event_StartupCB(), event STARTUP discarded.");
    }
    internStarRec_PAL_free(e);
}
