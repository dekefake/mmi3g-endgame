/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl {
    void *owner;
};

struct PCtrl_ServiceConnectEvent {
    struct PCtrl *pc;
    char addr[18];
    char service[64];
    char name[66];
    int f98;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPCtrl_Connect(struct PCtrl *pc, const char *addr, const char *service, const char *name, int a, int b) __asm__("FUN_08141828");
void PCtrl_GcfMsgMgr_Event_ServiceConnectCB(void *pEvt, int cmd) __asm__("FUN_08142710");

void PCtrl_GcfMsgMgr_Event_ServiceConnectCB(void *pEvt, int cmd)
{
    struct PCtrl_ServiceConnectEvent *e = pEvt;

    if (pEvt == 0)
        return;
    if (e->pc != 0) {
        if (cmd == 1) {
            CDispatcher_SendInfo2Router(e->pc->owner,
                "Phone controller service component, //pss/release/p001, revision=81, date=2008-10-21");
            sPCtrl_Connect(e->pc, e->addr, e->service, e->name, e->f98, cmd);
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(e->pc->owner,
                "PCtrl_GcfMsgMgr_Event_ServiceConnectCB(), event BSS_GAP_SERVICE_CONNECT aborted.");
        else
            CDispatcher_SendInfo2Router(e->pc->owner,
                "PCtrl_GcfMsgMgr_Event_ServiceConnectCB(), event BSS_GAP_SERVICE_CONNECT discarded.");
    }
    internStarRec_PAL_free(e);
}
