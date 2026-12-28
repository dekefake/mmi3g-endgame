/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl_Phone {
    int f0;
    char name[0x40];
    int type;
    int disposition;
    char pad4c[0x14c - 0x4c];
};

struct PCtrl {
    void *owner;
    char pad4[0x14 - 4];
    unsigned int nPhones;
    struct PCtrl_Phone *phones;
};

struct PCtrl_StartupEvent {
    struct PCtrl *pc;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPCtrl_Connect(struct PCtrl *pc, const char *addr, const char *service, const char *name, int a, int b) __asm__("FUN_08141828");
void PCtrl_GcfMsgMgr_Event_StartupCB(void *pEvt, int cmd) __asm__("FUN_08142644");

static void sPCtrl_OpenStaticPhones(struct PCtrl *pc)
{
    unsigned int i = 0;

    if (pc == 0)
        return;
    for (; i < pc->nPhones; i++) {
        if (pc->phones[i].disposition == 0) {
            if (pc->phones[i].type == 1)
                sPCtrl_Connect(pc, "00:00:00:00:00:00", "NAD", pc->phones[i].name, -1, 0);
            else
                CDispatcher_SendInfo2Router(pc->owner,
                    "sPCtrl_OpenStaticPhones(), currently not supported as static phone.");
        }
    }
}

void PCtrl_GcfMsgMgr_Event_StartupCB(void *pEvt, int cmd)
{
    struct PCtrl_StartupEvent *e = pEvt;

    if (pEvt == 0)
        return;
    if (e->pc != 0) {
        if (cmd == 1) {
            CDispatcher_SendInfo2Router(e->pc->owner,
                "Phone controller service component, //pss/release/p001, revision=81, date=2008-10-21");
            sPCtrl_OpenStaticPhones(e->pc);
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(e->pc->owner, "PCtrl_GcfMsgMgr_Event_StartupCB(), event STARTUP aborted.");
        else
            CDispatcher_SendInfo2Router(e->pc->owner, "PCtrl_GcfMsgMgr_Event_StartupCB(), event STARTUP discarded.");
    }
    internStarRec_PAL_free(e);
}
