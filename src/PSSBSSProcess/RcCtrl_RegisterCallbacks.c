/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcDisp {
    void *dispatcher;
    const char *src;
};

struct RcCtrl {
    void *owner;
    struct RcDisp *disp;
};

struct RcCallCb {
    const char *msg;
    const char *a;
    const char *b;
    void (*call)(void);
    void (*abrt)(void);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_AddCtrlMsgListener(void *owner, void *dispatcher, int msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCtrlMsgListener");
int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_AddEvntMsgListener(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddEvntMsgListener");
void RcCtrl_CtrlCallback(void) __asm__("FUN_08103b20");
void RcCtrl_RespCallback(void) __asm__("FUN_08103694");
void RcCtrl_EvntCallback(void) __asm__("FUN_08103314");
int RcCtrl_RegisterCallbacks(struct RcCtrl *rc) __asm__("FUN_08102cac");

void sRcCtrl_SysCallRcCtrlCallback() __asm__("FUN_081032cc");
void sRcCtrl_AbortSysCallCommonCallback() __asm__("FUN_081044e4");
void sRcCtrl_SysCallGetRemoteCtrlsCallback() __asm__("FUN_08102e7c");
void sRcCtrl_SysCallSwdlReqCallback() __asm__("FUN_08102f80");
void sRcCtrl_SysCallSwitchAudioCallback() __asm__("FUN_08103124");
void sRcCtrl_SysCallSendDataCallback() __asm__("FUN_0810395c");
void sRcCtrl_SysCallSetEventDestinationCallback() __asm__("FUN_08104318");

const struct RcCallCb rcCallCbs[] __asm__("d_082f3844") = {
    { "RcCtrl", "", "", sRcCtrl_SysCallRcCtrlCallback, sRcCtrl_AbortSysCallCommonCallback },
    { "RcCtrl_GetRemoteCtrls", "",
        "result:[RC_CTRL_TIMEOUT,RC_CTRL_OK,RC_CTRL_ERROR,RC_CTRL_PARAMETER_ERROR,RC_CTRL_ABORTED], remotectrl_name:LIST(1) OF STRING, remotectrl_disposition:LIST(1) OF [RC_DISPOS_STATIC,RC_DISPOS_DYNAMIC]",
        sRcCtrl_SysCallGetRemoteCtrlsCallback, sRcCtrl_AbortSysCallCommonCallback },
    { "RcCtrl_SwdlReq", "mode:INT, instance:STRING ",
        "result:[RC_CTRL_TIMEOUT,RC_CTRL_OK,RC_CTRL_ERROR,RC_CTRL_PARAMETER_ERROR,RC_CTRL_ABORTED]",
        sRcCtrl_SysCallSwdlReqCallback, sRcCtrl_AbortSysCallCommonCallback },
    { "RcCtrl_SwitchAudio", "mode:INT, instance:STRING ",
        "result:[RC_CTRL_TIMEOUT,RC_CTRL_OK,RC_CTRL_ERROR,RC_CTRL_PARAMETER_ERROR,RC_CTRL_ABORTED]",
        sRcCtrl_SysCallSwitchAudioCallback, sRcCtrl_AbortSysCallCommonCallback },
    { "RcCtrl_SendData", "data:LIST(1) OF STRING ",
        "error:[SEND_DATA_ERROR_TIMEOUT,SEND_DATA_ERROR_NONE,SEND_DATA_ERROR_DEFAULT]",
        sRcCtrl_SysCallSendDataCallback, sRcCtrl_AbortSysCallCommonCallback },
    { "RcCtrl_SetEventDestination", "destination : STRING ",
        "result:[RC_CTRL_TIMEOUT,RC_CTRL_OK,RC_CTRL_ERROR,RC_CTRL_PARAMETER_ERROR,RC_CTRL_ABORTED]",
        sRcCtrl_SysCallSetEventDestinationCallback, sRcCtrl_AbortSysCallCommonCallback },
    { 0 },
};

int RcCtrl_RegisterCallbacks(struct RcCtrl *rc)
{
    int failed = 0;
    const struct RcCallCb *cb;

    if (rc == 0) {
        failed = 1;
    } else {
        if (CDispatcher_AddCtrlMsgListener(rc->owner, rc->disp->dispatcher, 12, RcCtrl_CtrlCallback, rc) != 0) {
            failed = 1;
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_RegisterCallbacks(), CDispatcher_AddCtrlMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(rc->owner, rc->disp->dispatcher, rc->disp->src, RcCtrl_RespCallback, rc) != 0) {
            failed = 1;
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_RegisterCallbacks(), CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        cb = rcCallCbs;
        if (cb->msg != 0 && !failed)
            do {
                if (CDispatcher_AddCallMsgListener(rc->owner, rc->disp->dispatcher, cb->msg, cb->a, cb->b, cb->call, rc) != 0) {
                    failed = 1;
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
                } else if (CDispatcher_AddAbrtMsgListener(rc->owner, rc->disp->dispatcher, cb->msg, cb->abrt, rc) != 0) {
                    failed = 1;
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_RegisterCallbacks(), CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    cb++;
            } while (cb->msg != 0 && !failed);
        if (CDispatcher_AddEvntMsgListener(rc->owner, rc->disp->dispatcher, rc->disp->src, RcCtrl_EvntCallback, rc) != 0) {
            failed = 1;
            CDispatcher_SendError2Router(rc->owner,
                "RcCtrl_RegisterCallbacks(), CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return failed;
}
