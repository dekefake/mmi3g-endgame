/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_inst {
    char pad0[0x158];
    int streaming;
};

struct MCtrl {
    void *owner;
};

struct MCtrl_evData {
    struct MCtrl *m;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendWarning2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sMCtrl_GetInstBySvcHandle(struct MCtrl *m, int type, int handle, struct MCtrl_inst **out) __asm__("FUN_08229fdc");
int MCtrl_BssA2dpReconfigureAccept_Call(struct MCtrl *m, struct MCtrl_inst *inst) __asm__("FUN_0822c360");
int MCtrl_BssA2dpReopenAccept_Call(struct MCtrl *m, struct MCtrl_inst *inst) __asm__("FUN_0822c5a8");
int MCtrl_BssA2dpInitialize_Call(struct MCtrl *m) __asm__("FUN_0822ca38");
int MCtrl_BssAvrcpInitialize_Call(struct MCtrl *m) __asm__("FUN_0822cc34");
void MCtrl_GcfMsgMgr_Event_A2dpIdled(void *arg, int status) __asm__("FUN_0822a684");
void MCtrl_GcfMsgMgr_Event_A2dpSuspended(void *arg, int status) __asm__("FUN_0822a6fc");
void MCtrl_GcfMsgMgr_Event_A2dpReconfigureRequest(void *arg, int status) __asm__("FUN_0822a774");
void MCtrl_GcfMsgMgr_Event_A2dpReopenRequest(void *arg, int status) __asm__("FUN_0822a7ec");
void MCtrl_GcfMsgMgr_Event_StartupCB(void *arg, int status) __asm__("FUN_0822a864");

void MCtrl_GcfMsgMgr_Event_A2dpIdled(void *arg, int status)
{
    struct MCtrl_evData *d = arg;
    struct MCtrl_inst *inst = 0;
    int r;

    if (d == 0)
        return;
    if (d->m != 0) {
        if (status == 1) {
            r = sMCtrl_GetInstBySvcHandle(d->m, 1, d->handle, &inst);
            if (r != 0)
                CDispatcher_SendError2Router(d->m->owner,
                    "MCtrl_GcfMsgMgr_Event_A2dpIdled(), sMCtrl_GetInstBySvcHandle() failed.");
            else
                inst->streaming = r;
        } else
            CDispatcher_SendWarning2Router(d->m->owner,
                "MCtrl_GcfMsgMgr_Event_A2dpIdled(), event BSS_A2DP_START_IDLED aborted.");
    }
    internStarRec_PAL_free(d);
}

void MCtrl_GcfMsgMgr_Event_A2dpSuspended(void *arg, int status)
{
    struct MCtrl_evData *d = arg;
    struct MCtrl_inst *inst = 0;
    int r;

    if (d == 0)
        return;
    if (d->m != 0) {
        if (status == 1) {
            r = sMCtrl_GetInstBySvcHandle(d->m, 1, d->handle, &inst);
            if (r != 0)
                CDispatcher_SendError2Router(d->m->owner,
                    "MCtrl_GcfMsgMgr_Event_A2dpSuspended(), sMCtrl_GetInstBySvcHandle() failed.");
            else
                inst->streaming = r;
        } else
            CDispatcher_SendWarning2Router(d->m->owner,
                "MCtrl_GcfMsgMgr_Event_A2dpSuspended(), event BSS_A2DP_START_SUSPENDED aborted.");
    }
    internStarRec_PAL_free(d);
}

void MCtrl_GcfMsgMgr_Event_A2dpReconfigureRequest(void *arg, int status)
{
    struct MCtrl_evData *d = arg;
    struct MCtrl_inst *inst = 0;

    if (d == 0)
        return;
    if (d->m != 0) {
        if (status == 1) {
            if (sMCtrl_GetInstBySvcHandle(d->m, 1, d->handle, &inst) != 0)
                CDispatcher_SendError2Router(d->m->owner,
                    "MCtrl_GcfMsgMgr_Event_A2dpReconfigureRequest(), sMCtrl_GetInstBySvcHandle() failed.");
            else
                MCtrl_BssA2dpReconfigureAccept_Call(d->m, inst);
        } else
            CDispatcher_SendWarning2Router(d->m->owner,
                "MCtrl_GcfMsgMgr_Event_A2dpReconfigureRequest(), event BSS_A2DP_RECONFIGURE_REQUEST aborted.");
    }
    internStarRec_PAL_free(d);
}

void MCtrl_GcfMsgMgr_Event_A2dpReopenRequest(void *arg, int status)
{
    struct MCtrl_evData *d = arg;
    struct MCtrl_inst *inst = 0;

    if (d == 0)
        return;
    if (d->m != 0) {
        if (status == 1) {
            if (sMCtrl_GetInstBySvcHandle(d->m, 1, d->handle, &inst) != 0)
                CDispatcher_SendError2Router(d->m->owner,
                    "MCtrl_GcfMsgMgr_Event_A2dpReopenRequest(), sMCtrl_GetInstBySvcHandle() failed.");
            else
                MCtrl_BssA2dpReopenAccept_Call(d->m, inst);
        } else
            CDispatcher_SendWarning2Router(d->m->owner,
                "MCtrl_GcfMsgMgr_Event_A2dpReopenRequest(), event BSS_A2DP_REOPEN_REQUEST aborted.");
    }
    internStarRec_PAL_free(d);
}

void MCtrl_GcfMsgMgr_Event_StartupCB(void *arg, int status)
{
    struct MCtrl_evData *d = arg;

    if (d == 0)
        return;
    if (d->m != 0) {
        if (status == 1) {
            CDispatcher_SendWarning2Router(d->m->owner,
                "Media controller service component, revision=42, date=2006-04-19");
            MCtrl_BssA2dpInitialize_Call(d->m);
            MCtrl_BssAvrcpInitialize_Call(d->m);
        } else if (status == 2)
            CDispatcher_SendWarning2Router(d->m->owner, "MCtrl_GcfMsgMgr_Event_StartupCB(), event STARTUP aborted.");
        else
            CDispatcher_SendWarning2Router(d->m->owner, "MCtrl_GcfMsgMgr_Event_StartupCB(), event STARTUP discarded.");
    }
    internStarRec_PAL_free(d);
}
