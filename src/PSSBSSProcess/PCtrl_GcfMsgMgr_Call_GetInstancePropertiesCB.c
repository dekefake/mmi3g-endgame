/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;

struct PCtrl_Inst {
    char pad0[0x138];
    char btAddr[18];
};

struct PCtrl {
    void *owner;
};

struct PCtrl_InstProps {
    char btAddr[18];
};

struct PCtrlGetInstPropsData {
    struct PCtrl *pc;
    char name[0x40];
    struct GCFStruct *gcf;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int PCtrl_GetInstByName(struct PCtrl *pc, const char *name, struct PCtrl_Inst **inst) __asm__("FUN_0814029c");
int PCtrl_SendGCFResp(struct PCtrl *pc, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_08149a3c");
int PCtrl_GetInstanceProperties_Resp(struct PCtrl *pc, struct GCFStruct *gcf, struct PCtrl_InstProps *props, int status) __asm__("FUN_0814bac4");
void PCtrl_GcfMsgMgr_Call_GetInstancePropertiesCB(void *pv, int cmd) __asm__("FUN_08143da0");

static int sPCtrl_GetInstanceProperties(struct PCtrl *pc, const char *pInstance, struct PCtrl_InstProps *props)
{
    int status = 1;
    struct PCtrl_Inst *inst = 0;

    if (pc == 0)
        status = 2;
    else if (pInstance == 0) {
        status = 2;
        CDispatcher_SendError2Router(pc->owner, "sPCtrl_GetInstanceProperties(), invalid parameter \"pInstance\".");
    } else if (PCtrl_GetInstByName(pc, pInstance, &inst) == 1) {
        status = 2;
        CDispatcher_SendError2Router(pc->owner,
            "sPCtrl_GetInstanceProperties(), function call PCtrl_GetInstByName() failed.");
    } else
        StarRec_PAL_strcpy(props->btAddr, inst->btAddr);
    return status;
}

void PCtrl_GcfMsgMgr_Call_GetInstancePropertiesCB(void *pv, int cmd)
{
    struct PCtrlGetInstPropsData *pData = pv;
    struct PCtrl_InstProps props;
    int status;

    if (pv == 0)
        return;
    if (pData->pc != 0) {
        if (cmd == 1) {
            StarRec_PAL_memset(&props, 0, sizeof(props));
            status = sPCtrl_GetInstanceProperties(pData->pc, pData->name, &props);
            if (PCtrl_GetInstanceProperties_Resp(pData->pc, pData->gcf, &props, status) == 1)
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_GetInstancePropertiesCB(), function call PCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
        } else if (cmd == 2) {
            if (PCtrl_SendGCFResp(pData->pc, pData->gcf, "result", "PHONE_CTRL_ABORTED") != 0)
                CDispatcher_SendError2Router(pData->pc->owner,
                    "PCtrl_GcfMsgMgr_Call_GetInstancePropertiesCB(), function call PCtrl_SendGCFResp() failed.");
            else
                pData->gcf = 0;
            CDispatcher_SendInfo2Router(pData->pc->owner,
                "PCtrl_GcfMsgMgr_Call_GetInstancePropertiesCB(), system call PhoneCtrl_GetInstanceProperties aborted.");
        } else
            CDispatcher_SendInfo2Router(pData->pc->owner,
                "PCtrl_GcfMsgMgr_Call_GetInstancePropertiesCB(), system call PhoneCtrl_GetInstanceProperties discarded.");
    }
    if (pData->gcf != 0)
        GCFStruct_FreeGCFStruct(pData->gcf);
    internStarRec_PAL_free(pData);
}
