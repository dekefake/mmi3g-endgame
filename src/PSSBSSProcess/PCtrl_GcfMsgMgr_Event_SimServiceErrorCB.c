/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl_Inst {
    char pad0[0xb8];
    int *service;
    char padbc[0x104 - 0xbc];
    int gapHandle;
};

struct PCtrl {
    void *owner;
};

struct PCtrl_SimServiceErrorEvent {
    struct PCtrl *pc;
    int error;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPCtrl_GetInstBySvcType(struct PCtrl *pc, int type, struct PCtrl_Inst **pp) __asm__("FUN_0814032c");
int PCtrl_PhoneDisconnected_Event(struct PCtrl *pc, struct PCtrl_Inst *inst) __asm__("FUN_08146ba0");
int sPCtrl_Disconnect(struct PCtrl *pc, struct PCtrl_Inst *inst, int type, int *out) __asm__("FUN_08140394");
int PCtrl_BSSServiceDisconnected_Call(struct PCtrl *pc, int handle, int reason, int ok) __asm__("FUN_0814525c");
void PCtrlDump(struct PCtrl *pc) __asm__("FUN_081414bc");
void PCtrl_GcfMsgMgr_Event_SimServiceErrorCB(void *pEvt, int cmd) __asm__("FUN_08143210");

void PCtrl_GcfMsgMgr_Event_SimServiceErrorCB(void *pEvt, int cmd)
{
    struct PCtrl_SimServiceErrorEvent *e = pEvt;
    int err = 0;
    struct PCtrl_Inst *inst = 0;
    int handle = 0;
    int out = 0;
    int reason = 4;

    if (pEvt == 0)
        return;
    if (e->pc != 0) {
        if (cmd == 1) {
            sPCtrl_GetInstBySvcType(e->pc, 3, &inst);
            if (inst != 0) {
                if (inst->service == 0) {
                    CDispatcher_SendError2Router(e->pc->owner,
                        "PCtrl_GcfMsgMgr_Event_SimServiceErrorCB(), invalid parameter \"pInstData->pServiceCfg\".");
                    PCtrlDump(e->pc);
                } else {
                    handle = inst->gapHandle;
                    if (PCtrl_PhoneDisconnected_Event(e->pc, inst) != 0)
                        CDispatcher_SendError2Router(e->pc->owner,
                            "PCtrl_GcfMsgMgr_Event_SimServiceErrorCB(), PCtrl_PhoneDisconnected_Event() failed.");
                    err = sPCtrl_Disconnect(e->pc, inst, 3, &out);
                    if (err != 0)
                        CDispatcher_SendError2Router(e->pc->owner,
                            "PCtrl_GcfMsgMgr_Event_SimServiceErrorCB(), sPCtrl_Disconnect() failed.");
                    if (e->error == 1)
                        reason = 2;
                    if (PCtrl_BSSServiceDisconnected_Call(e->pc, handle, reason, err == 0) == 0)
                        inst->gapHandle = -1;
                }
            } else
                CDispatcher_SendInfo2Router(e->pc->owner,
                    "PCtrl_GcfMsgMgr_Event_SimServiceErrorCB(), event SIMSERVICE_EV_ERROR will be ignored, because no SAP phone instance was found.");
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(e->pc->owner,
                "PCtrl_GcfMsgMgr_Event_SimServiceErrorCB(), event SIMSERVICE_EV_ERROR aborted.");
        else
            CDispatcher_SendInfo2Router(e->pc->owner,
                "PCtrl_GcfMsgMgr_Event_SimServiceErrorCB(), event SIMSERVICE_EV_ERROR discarded.");
    }
    internStarRec_PAL_free(e);
}
