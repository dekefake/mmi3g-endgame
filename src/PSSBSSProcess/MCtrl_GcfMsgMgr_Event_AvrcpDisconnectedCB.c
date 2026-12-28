/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_inst {
    char pad0[0x15c];
    int f15c;
    char pad160[0x170 - 0x160];
    int avrcpHandle;
    char pad174[0x188 - 0x174];
    int f188;
    char pad18c[0x1a0 - 0x18c];
};

struct MCtrl {
    void *owner;
    char pad4[0x10 - 4];
    unsigned int count;
    struct MCtrl_inst *inst;
};

struct MCtrl_discData {
    struct MCtrl *m;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendWarning2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sMCtrl_Disconnect(struct MCtrl *m, struct MCtrl_inst *inst, int a) __asm__("FUN_08229da4");
void MCtrl_GcfMsgMgr_Event_AvrcpDisconnectedCB(void *arg, int status) __asm__("FUN_0822a200");

static int sMCtrl_GetInstByAvrcpHandle(struct MCtrl *m, int handle, struct MCtrl_inst **out)
{
    int ret = 1;
    unsigned int i;

    if (m != 0) {
        if (out == 0)
            CDispatcher_SendError2Router(m->owner, "sMCtrl_GetInstBySvcHandle(), invalid parameter \"ppInstData\".");
        else {
            register int a __asm__("r1"), b __asm__("r2");
            __asm__ ("" : "=r" (a), "=r" (b));
            *out = 0;
            __asm__ ("" : "=r" (i) : "0" (0), "r" (a), "r" (b), "r" (m->count));
            for (; i < m->count; i++) {
                if (m->inst[i].avrcpHandle == handle) {
                    *out = &m->inst[i];
                    i = m->count;
                    ret = 0;
                }
            }
        }
    }
    return ret;
}

void MCtrl_GcfMsgMgr_Event_AvrcpDisconnectedCB(void *arg, int status)
{
    struct MCtrl_discData *d = arg;
    struct MCtrl_inst *inst = 0;

    if (d == 0)
        return;
    if (d->m != 0) {
        if (status == 1) {
            if (sMCtrl_GetInstByAvrcpHandle(d->m, d->handle, &inst) != 0)
                CDispatcher_SendError2Router(d->m->owner,
                    "MCtrl_GcfMsgMgr_Event_AvrcpDisconnectedCB(), function call sMCtrl_GetInstBySvcHandle() failed. Possible invalid service handle to identify instance.");
            else {
                register int m1 __asm__("r1");
                inst->f188 = 1;
                m1 = -1;
                inst->f15c = 0;
                inst->avrcpHandle = m1;
                if (sMCtrl_Disconnect(d->m, inst, 1) != 0)
                    CDispatcher_SendError2Router(d->m->owner,
                        "MCtrl_GcfMsgMgr_Event_AvrcpDisconnectedCB(), function call sMCtrl_Disconnect() failed.");
            }
        } else if (status == 2)
            CDispatcher_SendWarning2Router(d->m->owner,
                "MCtrl_GcfMsgMgr_Event_AvrcpDisconnectedCB(), event BSS_AVRCP_DISCONNECTED aborted.");
        else
            CDispatcher_SendWarning2Router(d->m->owner,
                "MCtrl_GcfMsgMgr_Event_AvrcpDisconnectedCB(), event BSS_AVRCP_DISCONNECTED discarded.");
    }
    internStarRec_PAL_free(d);
}
