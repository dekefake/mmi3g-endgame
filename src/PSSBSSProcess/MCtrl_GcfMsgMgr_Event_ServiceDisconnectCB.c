/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_inst {
    char pad0[0x164];
    int gapHandle1;
    int gapHandle2;
    char pad16c[0x188 - 0x16c];
    int f188;
    char pad18c[0x1a0 - 0x18c];
};

struct MCtrl {
    void *owner;
    char pad4[0x10 - 4];
    unsigned int count;
    struct MCtrl_inst *inst;
};

struct MCtrl_evData {
    struct MCtrl *m;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendWarning2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void MCtrlDump(struct MCtrl *m) __asm__("FUN_0822a9c8");
int sMCtrl_Disconnect(struct MCtrl *m, struct MCtrl_inst *inst, int which) __asm__("FUN_08229da4");
void MCtrl_GcfMsgMgr_Event_ServiceDisconnectCB(void *arg, int status) __asm__("FUN_0822ab2c");

static int sMCtrl_GetInstByGapHandle(struct MCtrl *m, int handle, struct MCtrl_inst **out, int *which)
{
    unsigned int i;
    int ret = 1;

    if (m != 0) {
        if (out == 0)
            CDispatcher_SendError2Router(m->owner, "sMCtrl_GetInstBySvcHandle(), invalid parameter \"ppInstData\".");
        else {
            register int b __asm__("r2"), c __asm__("r3");
            *out = 0;
            __asm__ ("" : "=r" (i), "+r" (c) : "0" (0), "r" (b), "r" (m->count));
            for (; i < m->count; i++) {
                if (m->inst[i].gapHandle1 == handle) {
                    *out = &m->inst[i];
                    i = m->count;
                    *which = 0;
                    ret = 0;
                } else if (m->inst[i].gapHandle2 == handle) {
                    *out = &m->inst[i];
                    i = m->count;
                    *which = 1;
                    ret = 0;
                }
            }
        }
    }
    return ret;
}

void MCtrl_GcfMsgMgr_Event_ServiceDisconnectCB(void *arg, int status)
{
    struct MCtrl_evData *d = arg;
    struct MCtrl_inst *inst = 0;
    int which = 0;

    if (d == 0)
        return;
    if (d->m != 0) {
        if (status == 1) {
            register int b __asm__("r2"), c __asm__("r3");
            __asm__ ("" : "=r" (b), "=r" (c));
            if (sMCtrl_GetInstByGapHandle(d->m, d->handle, &inst, &which) != 0) {
                CDispatcher_SendError2Router(d->m->owner,
                    "MCtrl_GcfMsgMgr_Event_ServiceDisconnectCB(), sMCtrl_GetInstByGapHandle() failed.");
                MCtrlDump(d->m);
            } else {
                inst->f188 = 0;
                if (sMCtrl_Disconnect(d->m, inst, which) != 0)
                    CDispatcher_SendError2Router(d->m->owner,
                        "MCtrl_GcfMsgMgr_Event_ServiceDisconnectCB(), function call sMCtrl_Disconnect() failed.");
            }
        } else if (status == 2)
            CDispatcher_SendWarning2Router(d->m->owner,
                "MCtrl_GcfMsgMgr_Event_ServiceDisconnectCB(), event BSS_GAP_SERVICE_DISCONNECT aborted.");
        else
            CDispatcher_SendWarning2Router(d->m->owner,
                "MCtrl_GcfMsgMgr_Event_ServiceDisconnectCB(), event BSS_GAP_SERVICE_DISCONNECT discarded.");
    }
    internStarRec_PAL_free(arg);
}
