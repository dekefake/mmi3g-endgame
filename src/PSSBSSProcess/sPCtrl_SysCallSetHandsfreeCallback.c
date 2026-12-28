/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct;
struct PCtrl_Phone;

struct PCtrl {
    void *owner;
    char pad4[8];
    int closing;
    void *mutex;
    char pad14[0x20 - 0x14];
    void *gcfMsgMgr;
};

struct PCtrl_Call {
    int type;
    char pad4[4];
    int id;
    const char **name;
};

struct PCtrlSetHandsfreeData {
    struct PCtrl *pc;
    struct GCFStruct *gcf;
    struct PCtrl_Phone *pInstData;
    int mode;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, struct GCFStruct **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int PCtrl_GetInstByName(struct PCtrl *pc, const char *name, struct PCtrl_Phone **pp) __asm__("FUN_0814029c");
int HandsFree_FromString(const char *s, int *value) __asm__("FUN_081496d8");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertSysCall");
void PCtrl_GcfMsgMgr_Call_SetHandsfreeCB(void *pv, int cmd) __asm__("FUN_081408c8");
int PCtrl_SendGCFResp(struct PCtrl *pc, struct GCFStruct *gcf, const char *name, const char *value) __asm__("FUN_08149a3c");

int sPCtrl_SysCallSetHandsfreeCallback(struct PCtrl *p, struct PCtrl_Call *call) __asm__("FUN_0814aef4");

int sPCtrl_SysCallSetHandsfreeCallback(struct PCtrl *p, struct PCtrl_Call *call)
{
    int closing = 0;
    int ret = 0;
    struct GCFStruct *resp = 0;
    const char *modeStr = 0;
    struct PCtrl_Phone *inst;
    int mode = 0;
    struct PCtrlSetHandsfreeData *d;

    inst = 0;

    if (p == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_SysCallSetHandsfreeCallback(), invalid parameter \"pCallGCFStruct\".");
    } else if (call->type != 1) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner, "sPCtrl_SysCallSetHandsfreeCallback(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_SysCallSetHandsfreeCallback(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (StarRec_PAL_MutexWait(p->mutex) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "sPCtrl_SysCallSetHandsfreeCallback(), function call StarRec_PAL_MutexWait() failed.");
        } else {
            closing = p->closing;
            if (StarRec_PAL_MutexSignal(p->mutex) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPCtrl_SysCallSetHandsfreeCallback(), function call StarRec_PAL_MutexSignal() failed.");
            }
        }
        if (closing != 0)
            ret = 1;
        else if (GCFStruct_GetIdentifier(call, "mode", &modeStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "sPCtrl_SysCallSetHandsfreeCallback(), function call GCFStruct_GetIdentifier(mode) failed");
        } else if (PCtrl_GetInstByName(p, *call->name, &inst) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner, "sPCtrl_SysCallSetHandsfreeCallback(), unknown phone name.");
        } else if (HandsFree_FromString(modeStr, &mode) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "sPCtrl_SysCallSetHandsfreeCallback(), function call PCtrl_GetPhoneLineStateID() failed");
        } else {
            d = internStarRec_PAL_malloc(sizeof(*d));
            if (d == 0) {
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPCtrl_SysCallSetHandsfreeCallback(), function call StarRec_PAL_malloc() failed.");
            } else {
                d->pc = p;
                d->mode = mode;
                d->gcf = resp;
                d->pInstData = inst;
                if (GCFMsgMgr_InsertSysCall(p->gcfMsgMgr, call->id, d, PCtrl_GcfMsgMgr_Call_SetHandsfreeCB) != 0) {
                    internStarRec_PAL_free(d);
                    ret = 1;
                    CDispatcher_SendError2Router(p->owner,
                        "sPCtrl_SysCallSetHandsfreeCallback(), GCFMsgMgr_InsertSysCall() failed.");
                }
            }
        }
        if (ret != 0) {
            if (PCtrl_SendGCFResp(p, resp, "result", "PHONE_CTRL_ERROR") != 0) {
                ret = 1;
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(p->owner,
                    "sPCtrl_SysCallSetHandsfreeCallback(), function call PCtrl_SendGCFResp() failed");
            }
        }
    }
    return ret;
}
