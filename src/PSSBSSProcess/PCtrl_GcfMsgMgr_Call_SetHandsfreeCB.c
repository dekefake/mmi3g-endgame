/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct PCtrl_Svc {
    unsigned int type;
};

struct PCtrl_Phone {
    char pad0[0xb8];
    struct PCtrl_Svc *svc;
    int fbc;
    int fc0;
    int fc4;
    int fc8;
    int fcc;
    int fd0;
    int fd4;
    int fd8;
    char paddc[0xf8 - 0xdc];
    int ff8;
    char padfc[0x108 - 0xfc];
    int f108[4];
    char pad118[0x14c - 0x118];
};

struct PCtrl {
    void *owner;
};

struct PCtrlSetHandsfreeData {
    struct PCtrl *pc;
    struct GCFStruct *gcf;
    struct PCtrl_Phone *pInstData;
    int mode;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int PCtrl_BssHfpConnectSCO_Call(struct PCtrl *pc, struct PCtrl_Phone *inst, int *ids) __asm__("FUN_08145434");
int PCtrl_BssHfpDisconnectSCO_Call(struct PCtrl *pc, struct PCtrl_Phone *inst, int *ids) __asm__("FUN_081455a4");
int PCtrl_BssSppConnectSCO_Call(struct PCtrl *pc, struct PCtrl_Phone *inst, int *ids) __asm__("FUN_08145d04");
int PCtrl_BssSppDisconnectSCO_Call(struct PCtrl *pc, struct PCtrl_Phone *inst, int *ids) __asm__("FUN_08145e74");
int PCtrl_SendGCFResp(struct PCtrl *pc, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_08149a3c");
int PhoneCtrl_SendEvntHandsfree(struct PCtrl *pc, struct PCtrl_Phone *inst, int on) __asm__("FUN_0814a71c");
void PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(void *pv, int cmd) __asm__("FUN_081408c8");

void PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(void *pv, int cmd)
{
    struct PCtrlSetHandsfreeData *pData = pv;
    const char *result = "PHONE_CTRL_ERROR";

    if (pv == 0)
        return;
    if (pData->pc != 0) {
        if (cmd == 1) {
            if (pData->pInstData == 0)
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(), internal failure: invalid parameter \"pData->pInstData\".");
            else if (pData->pInstData->svc == 0)
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(), internal failure: invalid parameter \"pData->pInstData->pServiceCfg\".");
            else {
                switch (pData->pInstData->svc->type) {
                case 1:
                    if (pData->pInstData->ff8 != -1 || pData->pInstData->fc0 != -1 || pData->pInstData->fbc != -1)
                        CDispatcher_SendError2Router(pData->pc->owner,
                            "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(), invalid control mode of phone.");
                    else
                        switch (pData->mode) {
                        case 0:
                            if (pData->pInstData->fc4 == -1
                                && PCtrl_BssHfpDisconnectSCO_Call(pData->pc, pData->pInstData, pData->pInstData->f108) == 0) {
                                pData->pInstData->fc4 = 0;
                                if (PhoneCtrl_SendEvntHandsfree(pData->pc, pData->pInstData, 0) == 0)
                                    result = "PHONE_CTRL_OK";
                            }
                            break;
                        case 1:
                            if (pData->pInstData->fc4 == 0
                                && PCtrl_BssHfpConnectSCO_Call(pData->pc, pData->pInstData, pData->pInstData->f108) == 0) {
                                pData->pInstData->fc4 = -1;
                                if (PhoneCtrl_SendEvntHandsfree(pData->pc, pData->pInstData, 1) == 0)
                                    result = "PHONE_CTRL_OK";
                            }
                            break;
                        default:
                            CDispatcher_SendError2Router(pData->pc->owner,
                                "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(), internal failure, invalid line state.");
                            break;
                        }
                    break;
                case 2:
                    if (pData->pInstData->ff8 != -1 || pData->pInstData->fcc != -1 || pData->pInstData->fc8 != -1)
                        CDispatcher_SendError2Router(pData->pc->owner,
                            "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(), invalid control mode of phone.");
                    else
                        switch (pData->mode) {
                        case 0:
                            if (pData->pInstData->fd0 == -1
                                && PCtrl_BssSppDisconnectSCO_Call(pData->pc, pData->pInstData, pData->pInstData->f108) == 0) {
                                pData->pInstData->fd0 = 0;
                                if (PhoneCtrl_SendEvntHandsfree(pData->pc, pData->pInstData, 0) == 0)
                                    result = "PHONE_CTRL_OK";
                            }
                            break;
                        case 1:
                            if (pData->pInstData->fd0 == 0
                                && PCtrl_BssSppConnectSCO_Call(pData->pc, pData->pInstData, pData->pInstData->f108) == 0) {
                                pData->pInstData->fd0 = -1;
                                if (PhoneCtrl_SendEvntHandsfree(pData->pc, pData->pInstData, 1) == 0)
                                    result = "PHONE_CTRL_OK";
                            }
                            break;
                        default:
                            CDispatcher_SendError2Router(pData->pc->owner,
                                "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(), internal failure: invalid line state.");
                            break;
                        }
                    break;
                case 4:
                    if (pData->pInstData->ff8 != -1 || pData->pInstData->fd8 != -1)
                        CDispatcher_SendError2Router(pData->pc->owner,
                            "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(), invalid control mode of phone.");
                    break;
                default:
                    CDispatcher_SendError2Router(pData->pc->owner,
                        "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(), internal failure, invalid parameter service type.");
                    break;
                }
            }
            if (PCtrl_SendGCFResp(pData->pc, pData->gcf, "result", result) != 0)
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(): function call PCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
        } else if (cmd == 2) {
            if (PCtrl_SendGCFResp(pData->pc, pData->gcf, "result", "PHONE_CTRL_ABORTED") != 0)
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(): function call PCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
            CDispatcher_SendInfo2Router(pData->pc->owner,
                "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(), system call PhoneCtrl_SetHandsfree aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pc->owner,
                "PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(), system call PhoneCtrl_SetHandsfree discarded.");
    }
    if (pData->gcf != 0)
        GCFStruct_FreeGCFStruct(pData->gcf);
    internStarRec_PAL_free(pData);
}
