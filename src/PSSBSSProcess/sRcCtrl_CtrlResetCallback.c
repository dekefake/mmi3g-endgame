/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[4];
    unsigned int closing;
    void *mutex;
    char pad10[8];
    void *sysCallMgr;
    void *gcfMsgMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int GCFMsgMgr_DiscardAll(void *m) __asm__("GCFMsgMgr_DiscardAll");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sRcCtrl_ResetEvent(void) __asm__("FUN_0811c670");

int sRcCtrl_CtrlResetCallback(struct RcCtrl *m, int *ctrl) __asm__("FUN_08103b20");

int sRcCtrl_CtrlResetCallback(struct RcCtrl *m, int *ctrl)
{
    int ret = 0;
    const char *mode = 0;

    if (m == 0)
        ret = 1;
    else if (ctrl == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sRcCtrl_CtrlResetCallback(), invalid parameter \"pCallGCFStruct\".");
    } else if (ctrl[0] != 5) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sRcCtrl_CtrlResetCallback(), invalid message type.");
    } else if (ctrl[1] != 12) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sRcCtrl_CtrlResetCallback(), invalid control type.");
    } else {
        if (m->closing == 0) {
            if (StarRec_PAL_MutexWait(m->mutex) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sRcCtrl_CtrlResetCallback(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                m->closing = 2;
                if (GCFStruct_GetIdentifier(ctrl, "mode", &mode) == 0
                    && StarRec_PAL_strcmp(mode, "SHUTDOWN") == 0)
                    m->closing = 1;
                if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sRcCtrl_CtrlResetCallback(), function call StarRec_PAL_MutexSignal() failed.");
                }
            }
        }
        if (m->closing == 1 || m->closing == 2) {
            if (SysCallMgr_AbortAll(m->sysCallMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sRcCtrl_CtrlResetCallback(), function call SysCallMgr_AbortAll() failed.");
            }
            if (GCFMsgMgr_DiscardAll(m->gcfMsgMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sRcCtrl_CtrlResetCallback(), function call GCFMsgMgr_DiscardAll() failed.");
            }
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, m, sRcCtrl_ResetEvent) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sRcCtrl_EvntServiceConnect(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
