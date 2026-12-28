/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[4];
    int closing;
    void *mutex;
    char pad10[0x20 - 0x10];
    void *eventMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int RcCtrl_SendGCFResp(struct RcCtrl *m, void *resp, const char *name, const char *value) __asm__("FUN_08102de0");

int sRcCtrl_SysCallSetEventDestinationCallback(struct RcCtrl *m, int *call) __asm__("FUN_08104318");

int sRcCtrl_SysCallSetEventDestinationCallback(struct RcCtrl *m, int *call)
{
    int ret = 0;
    int closing = 0;
    const char *result = "RC_CTRL_ERROR";
    void *resp = 0;
    const char *dest = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sRcCtrl_SysCallSetEventDestinationCallback(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sRcCtrl_SysCallSetEventDestinationCallback(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sRcCtrl_SysCallSetEventDestinationCallback(), function  call GCFStruct_CreateRespHeader() failed");
    } else {
        if (StarRec_PAL_MutexWait(m->mutex) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sRcCtrl_SysCallSetEventDestinationCallback(), function call StarRec_PAL_MutexWait() failed.");
        } else {
            closing = m->closing;
            if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "RcCtrl_SendData(), function call StarRec_PAL_MutexSignal() failed.");
            }
        }
        if (closing != 0)
            ret = 1;
        else if (GCFStruct_GetString(call, "destination", &dest) != 0) {
            ret = 1;
            result = "RC_CTRL_ABORTED";
            CDispatcher_SendError2Router(m->owner,
                "sRcCtrl_SysCallSetEventDestinationCallback(), function call GCFStruct_GetString() failed");
        } else if (StarRec_PAL_strlen(dest) == 0) {
            ret = 1;
            result = "RC_CTRL_ABORTED";
            CDispatcher_SendError2Router(m->owner,
                "sRcCtrl_SysCallSetEventDestinationCallback(), invalid string length of parameter destination.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "RCCTRL_RC_CONNECTED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sRcCtrl_SysCallSetEventDestinationCallback(), function call EventMgr_DeRegisterEvent() for event RCCTRL_RC_CONNECTED failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "RCCTRL_RC_CONNECTED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sRcCtrl_SysCallSetEventDestinationCallback(), function call EventMgr_RegisterEvent() for event RCCTRL_RC_CONNECTED failed.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "RCCTRL_RC_DISCONNECTED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sRcCtrl_SysCallSetEventDestinationCallback(), function call EventMgr_DeRegisterEvent() for event RCCTRL_RC_DISCONNECTED failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "RCCTRL_RC_DISCONNECTED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sRcCtrl_SysCallSetEventDestinationCallback(), function call EventMgr_RegisterEvent() for event RCCTRL_RC_DISCONNECTED failed.");
        } else
            result = "RC_CTRL_OK";
        if (RcCtrl_SendGCFResp(m, resp, "result", result) != 0) {
            ret = 1;
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sRcCtrl_SysCallSetEventDestinationCallback(), function call RcCtrl_SendGCFResp() failed");
        }
    }
    return ret;
}
