/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad4[8];
    int closing;
    void *mutex;
    char pad14[8];
    void *sysCallMgr;
    void *gcfMsgMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int GCFMsgMgr_DiscardAll(void *m) __asm__("GCFMsgMgr_DiscardAll");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void PCtrl_GcfMsgMgr_Ctrl_ResetCB(void) __asm__("FUN_08141098");

int sPCtrl_CtrlResetCallback(struct PhoneCtrl *m, int *ctrl) __asm__("FUN_0814a1a8");

int sPCtrl_CtrlResetCallback(struct PhoneCtrl *m, int *ctrl)
{
    int ret = 0;
    int state = 0;

    if (m == 0)
        ret = 1;
    else if (ctrl == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_CtrlResetCallback(), invalid parameter \"pCallGCFStruct\".");
    } else if (ctrl[0] != 5) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_CtrlResetCallback(), invalid message type.");
    } else if (ctrl[1] != 12) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_CtrlResetCallback(), invalid control type.");
    } else {
        if (StarRec_PAL_MutexWait(m->mutex) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPCtrl_CtrlResetCallback(), function call StarRec_PAL_MutexWait() failed.");
        } else {
            if (m->closing == 0) {
                m->closing = 2;
                state = 2;
            }
            if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CtrlResetCallback(), function call StarRec_PAL_MutexSignal() failed.");
            }
        }
        if (state == 2) {
            if (SysCallMgr_AbortAll(m->sysCallMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CtrlResetCallback(), function call SysCallMgr_AbortAll() failed.");
            }
            if (GCFMsgMgr_DiscardAll(m->gcfMsgMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPCtrl_CtrlResetCallback(), function call GCFMsgMgr_DiscardAll() failed.");
            }
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, m, PCtrl_GcfMsgMgr_Ctrl_ResetCB) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sPCtrl_EvntServiceConnect(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
