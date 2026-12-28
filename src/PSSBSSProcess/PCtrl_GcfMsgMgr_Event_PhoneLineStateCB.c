/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl_Inst {
    char pad0[0xb8];
    unsigned int *pServiceCfg;
    char padbc[0xc4 - 0xbc];
    int hfpSco;
    char padc8[0xd0 - 0xc8];
    int sppSco;
    char padd4[0xf8 - 0xd4];
    int opened;
    char padfc[0x108 - 0xfc];
    int ids[1];
};

struct PCtrl {
    void *owner;
    char pad04[0x4c - 0x04];
    void *scoQueue;
    long scoActive;
    long lineInfo;
};

struct PCtrl_ScoMsg {
    int cmd;
    struct PCtrl_Inst *pInstData;
    int retries;
};

struct PCtrl_LineStateEvent {
    struct PCtrl *owner;
    struct PCtrl_Inst *pInstData;
    unsigned int lineState;
    int lineInfo;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *internStarRec_PAL_malloc(unsigned int size) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_MsgQueueTrySend(void *q, void *msg, int prio) __asm__("MsgQueue_TrySendMsg");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int PCtrl_BssSppConnectSCO_Call(struct PCtrl *pc, struct PCtrl_Inst *inst, int *ids) __asm__("FUN_08145d04");
int PCtrl_BssSppDisconnectSCO_Call(struct PCtrl *pc, struct PCtrl_Inst *inst, int *ids) __asm__("FUN_08145e74");
int PhoneCtrl_SendEvntHandsfree(struct PCtrl *pc, struct PCtrl_Inst *inst, int connected) __asm__("FUN_0814a71c");
void PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(void *pEvt, int cmd) __asm__("FUN_08143b5c");

static int sPCtrl_CreateNewSCOMsgQueueData(struct PCtrl *pc, struct PCtrl_Inst *pInstData, int cmd)
{
    struct PCtrl_ScoMsg *m;

    if (pc == 0)
        return 1;
    if (pInstData == 0) {
        CDispatcher_SendError2Router(pc->owner, "sPCtrl_CreateNewSCOMsgQueueData(), invalid parameter \"pInstData\".");
        return 1;
    }
    m = internStarRec_PAL_malloc(sizeof(*m));
    if (m == 0) {
        CDispatcher_SendError2Router(pc->owner,
            "sPCtrl_CreateNewSCOMsgQueueData(), function call StarRec_PAL_malloc() failed.");
        return 1;
    }
    StarRec_PAL_memset(m, 0, sizeof(*m));
    m->cmd = cmd;
    m->pInstData = pInstData;
    m->retries = 0;
    if (StarRec_PAL_MsgQueueTrySend(pc->scoQueue, m, 0) != 0) {
        internStarRec_PAL_free(m);
        CDispatcher_SendError2Router(pc->owner,
            "sPCtrl_CreateNewSCOMsgQueueData(), function call MsgQueue_TrySendMsg() failed.");
        return 1;
    }
    return 0;
}

void PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(void *pEvt, int cmd)
{
    struct PCtrl_LineStateEvent *e = pEvt;

    if (e == 0)
        return;
    if (e->owner != 0) {
        if (cmd == 1) {
            if (e->pInstData == 0)
                CDispatcher_SendError2Router(e->owner->owner,
                    "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), invalid parameter \"pData->pInstData\".");
            else if (e->pInstData->pServiceCfg == 0)
                CDispatcher_SendError2Router(e->owner->owner,
                    "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), invalid parameter \"pData->pInstData->pServiceCfg\".");
            else {
                switch (*e->pInstData->pServiceCfg) {
                case 1:
                    if (e->pInstData->opened == 0)
                        CDispatcher_SendError2Router(e->owner->owner,
                            "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), phone instance not opened.");
                    else {
                        switch (e->lineState) {
                        case 0:
                            e->owner->scoActive = e->lineState;
                            e->owner->lineInfo = e->lineInfo;
                            break;
                        case 1:
                            e->owner->scoActive = e->lineState;
                            e->owner->lineInfo = e->lineInfo;
                            if (e->pInstData->hfpSco == 0)
                                sPCtrl_CreateNewSCOMsgQueueData(e->owner, e->pInstData, 0);
                            break;
                        default:
                            CDispatcher_SendError2Router(e->owner->owner,
                                "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), invalid line state.");
                            break;
                        }
                    }
                    break;
                case 2:
                    if (e->pInstData->opened == 0)
                        CDispatcher_SendError2Router(e->owner->owner,
                            "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), phone instance not opened.");
                    else {
                        switch (e->lineState) {
                        case 0:
                            if (e->pInstData->sppSco == -1) {
                                if (PCtrl_BssSppDisconnectSCO_Call(e->owner, e->pInstData, e->pInstData->ids) != 0)
                                    CDispatcher_SendError2Router(e->owner->owner,
                                        "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), PCtrl_BssSppDisconnectSCO_Call() failed.");
                                else {
                                    e->pInstData->sppSco = 0;
                                    if (PhoneCtrl_SendEvntHandsfree(e->owner, e->pInstData, 0) != 0)
                                        CDispatcher_SendError2Router(e->owner->owner,
                                            "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), PCtrl_SendEvntHandsfree() failed.");
                                }
                            }
                            break;
                        case 1:
                            if (e->pInstData->sppSco == 0) {
                                if (PCtrl_BssSppConnectSCO_Call(e->owner, e->pInstData, e->pInstData->ids) != 0)
                                    CDispatcher_SendError2Router(e->owner->owner,
                                        "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), PCtrl_BssSppConnectSCO_Call() failed.");
                                else {
                                    e->pInstData->sppSco = -1;
                                    if (PhoneCtrl_SendEvntHandsfree(e->owner, e->pInstData, 1) != 0)
                                        CDispatcher_SendError2Router(e->owner->owner,
                                            "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), PCtrl_SendEvntHandsfree() failed.");
                                }
                            }
                            break;
                        default:
                            CDispatcher_SendError2Router(e->owner->owner,
                                "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), invalid line state.");
                            break;
                        }
                    }
                    break;
                case 4:
                    if (e->pInstData->opened == 0)
                        CDispatcher_SendError2Router(e->owner->owner,
                            "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), phone instance not opened.");
                    else if (e->lineState > 1)
                        CDispatcher_SendError2Router(e->owner->owner,
                            "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), invalid line state.");
                    break;
                default:
                    CDispatcher_SendError2Router(e->owner->owner,
                        "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), invalid parameter service type.");
                    break;
                }
            }
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(e->owner->owner,
                "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), event PHONE_EV_LINESTATE aborted.");
        else
            CDispatcher_SendInfo2Router(e->owner->owner,
                "PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(), event PHONE_EV_LINESTATE discarded.");
    }
    internStarRec_PAL_free(e);
}
