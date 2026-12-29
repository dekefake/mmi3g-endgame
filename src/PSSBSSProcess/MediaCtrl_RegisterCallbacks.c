/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaCtrl {
    void *owner;
    void **dispatcher;
};

struct MediaCtrl_cb {
    const char *msg;
    const char *a;
    const char *b;
    void (*c)();
    void (*abrt)();
};

int CDispatcher_AddCtrlMsgListener(void *owner, void *dispatcher, int msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCtrlMsgListener");
int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, void *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, int msg, int a, int b, int c, void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, int msg, int a, void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_AddEvntMsgListener(void *owner, void *dispatcher, void *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddEvntMsgListener");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

void MediaCtrl_onCtrl(void) __asm__("FUN_081fc330");
void MediaCtrl_onResp(void) __asm__("FUN_081fc124");
void MediaCtrl_onEvnt(void) __asm__("FUN_081fbdac");

int MediaCtrl_RegisterCallbacks(struct MediaCtrl *m) __asm__("FUN_081fba90");

void sMCtrl_SysCallMediaCtrlCallback() __asm__("FUN_081fbd64");
void sMCtrl_AbortSysCallCommonCallback() __asm__("FUN_081fcb38");
void sMCtrl_SysCallGetMediaPlayersCallback() __asm__("FUN_081fbc60");
void sMCtrl_SysCallSendDataCallback() __asm__("FUN_081fc16c");
void sMCtrl_SysCallSetEventDestinationCallback() __asm__("FUN_081fc96c");

const struct MediaCtrl_cb MediaCtrl_callbacks[] __asm__("d_0838a9b8") = {
    { "MediaCtrl", "", "", sMCtrl_SysCallMediaCtrlCallback, sMCtrl_AbortSysCallCommonCallback },
    { "MediaCtrl_GetMediaPlayers", "",
        "result:[MEDIA_CTRL_TIMEOUT,MEDIA_CTRL_OK,MEDIA_CTRL_ERROR,MEDIA_CTRL_PARAMETER_ERROR,MEDIA_CTRL_ABORTED], media_name:LIST(1) OF STRING, media_type:LIST(1) OF [MEDIA_TYPE_BT_PLAYER]",
        sMCtrl_SysCallGetMediaPlayersCallback, sMCtrl_AbortSysCallCommonCallback },
    { "MediaCtrl_SendData", "data:LIST(1) OF STRING ",
        "error:[SEND_DATA_ERROR_TIMEOUT,SEND_DATA_ERROR_NONE,SEND_DATA_ERROR_DEFAULT]", sMCtrl_SysCallSendDataCallback,
        sMCtrl_AbortSysCallCommonCallback },
    { "MediaCtrl_SetEventDestination", "destination : STRING ",
        "result:[MEDIA_CTRL_TIMEOUT,MEDIA_CTRL_OK,MEDIA_CTRL_ERROR,MEDIA_CTRL_PARAMETER_ERROR,MEDIA_CTRL_ABORTED]",
        sMCtrl_SysCallSetEventDestinationCallback, sMCtrl_AbortSysCallCommonCallback },
    { 0 },
};

int MediaCtrl_RegisterCallbacks(struct MediaCtrl *m)
{
    int fail = 0;
    struct MediaCtrl_cb *cb;

    if (m == 0) {
        fail = 1;
    } else {
        if (CDispatcher_AddCtrlMsgListener(m->owner, *m->dispatcher, 12, MediaCtrl_onCtrl, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "MediaCtrl_RegisterCallbacks(), CDispatcher_AddCtrlMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, m->dispatcher[0], m->dispatcher[1], MediaCtrl_onResp, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "MediaCtrl_RegisterCallbacks(), CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        cb = MediaCtrl_callbacks;
        if ((cb->msg != 0) & !fail) do {
            if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, cb->msg, cb->a, cb->b, cb->c, m) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(m->owner,
                    "MediaCtrl_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
            } else if (CDispatcher_AddAbrtMsgListener(m->owner, *m->dispatcher, cb->msg, cb->abrt, m) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(m->owner,
                    "MediaCtrl_RegisterCallbacks(), CDispatcher_AddAbrtMsgListener() failed.");
            } else
                cb++;
        } while ((cb->msg != 0) & !fail);
        if (CDispatcher_AddEvntMsgListener(m->owner, m->dispatcher[0], m->dispatcher[1], MediaCtrl_onEvnt, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "MediaCtrl_RegisterCallbacks(), CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}
