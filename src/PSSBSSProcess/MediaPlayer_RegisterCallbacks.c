/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    void **dispatcher;
    char pad8[0x18 - 8];
    char name[0x100 - 0x18];
    void *strArray;
};

struct MediaPlayer_cb {
    const char *msg;
    const char *a;
    const char *b;
    void (*call)(void);
    void (*abrt)(void);
};

int CDispatcher_AddCtrlMsgListener(void *owner, void *dispatcher, int msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCtrlMsgListener");
int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_AddEvntMsgListener(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddEvntMsgListener");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int GCFStrArray_AllocateNew(void *arr, int size, char **out) __asm__("GCFStrArray_AllocateNew");

void sMediaPlayer_Reset_CtrlCB(void) __asm__("FUN_081fde24");
void sMediaPlayer_MediaPlayer_SysCallCB(void) __asm__("FUN_081fdcb0");
void sMediaPlayer_Common_RespCB(void) __asm__("FUN_081fddc8");
void sMediaPlayer_Common_EvntCB(void) __asm__("FUN_081fdcf8");

int MediaPlayer_RegisterCallbacks(struct MediaPlayer *m) __asm__("FUN_081fd358");

void sMediaPlayer_Open_SysCallCB() __asm__("FUN_081fd5c0");
void sMediaPlayer_Common_AbortCB() __asm__("FUN_081fde80");
void sMediaPlayer_Update_SysCallCB() __asm__("FUN_081fd7f4");
void sMediaPlayer_Close_SysCallCB() __asm__("FUN_081fdb94");
void sMediaPlayer_SetEventDest_SysCallCB() __asm__("FUN_081fdef8");
void sMediaPlayer_SendCommand_SysCallCB() __asm__("FUN_081fda28");

const struct MediaPlayer_cb MediaPlayer_callbacks[] __asm__("d_0838dd88") = {
    { "_Open", "stream_handle:INT, rc_handle:INT, device:STRING",
        "result:[MEDIA_RESULT_TIMEOUT,MEDIA_RESULT_OK,MEDIA_RESULT_NOT_SUPPORTED,MEDIA_RESULT_NOT_ALLOWED,MEDIA_RESULT_PARAMETER_ERROR,MEDIA_RESULT_SYSTEM_ERROR,MEDIA_RESULT_ABORTED]",
        sMediaPlayer_Open_SysCallCB, sMediaPlayer_Common_AbortCB },
    { "_Update", "stream_handle:INT, rc_handle:INT, device:STRING",
        "result:[MEDIA_RESULT_TIMEOUT,MEDIA_RESULT_OK,MEDIA_RESULT_NOT_SUPPORTED,MEDIA_RESULT_NOT_ALLOWED,MEDIA_RESULT_PARAMETER_ERROR,MEDIA_RESULT_SYSTEM_ERROR,MEDIA_RESULT_ABORTED]",
        sMediaPlayer_Update_SysCallCB, sMediaPlayer_Common_AbortCB },
    { "_Close", "",
        "result:[MEDIA_RESULT_TIMEOUT,MEDIA_RESULT_OK,MEDIA_RESULT_NOT_SUPPORTED,MEDIA_RESULT_NOT_ALLOWED,MEDIA_RESULT_PARAMETER_ERROR,MEDIA_RESULT_SYSTEM_ERROR,MEDIA_RESULT_ABORTED]",
        sMediaPlayer_Close_SysCallCB, sMediaPlayer_Common_AbortCB },
    { "_SetEventDestination", "destination : STRING ",
        "result:[MEDIA_RESULT_TIMEOUT,MEDIA_RESULT_OK,MEDIA_RESULT_NOT_SUPPORTED,MEDIA_RESULT_NOT_ALLOWED,MEDIA_RESULT_PARAMETER_ERROR,MEDIA_RESULT_SYSTEM_ERROR,MEDIA_RESULT_ABORTED]",
        sMediaPlayer_SetEventDest_SysCallCB, sMediaPlayer_Common_AbortCB },
    { "_SendCommand",
        "media_command:[ MEDIA_COMMAND_START,MEDIA_COMMAND_PAUSE,MEDIA_COMMAND_REWIND,MEDIA_COMMAND_FASTFORWARD,MEDIA_COMMAND_NEXT,MEDIA_COMMAND_PREVIOUS,MEDIA_COMMAND_RESUME]",
        "result:[MEDIA_RESULT_TIMEOUT,MEDIA_RESULT_OK,MEDIA_RESULT_NOT_SUPPORTED,MEDIA_RESULT_NOT_ALLOWED,MEDIA_RESULT_PARAMETER_ERROR,MEDIA_RESULT_SYSTEM_ERROR,MEDIA_RESULT_ABORTED]",
        sMediaPlayer_SendCommand_SysCallCB, sMediaPlayer_Common_AbortCB },
    { 0 },
};

int MediaPlayer_RegisterCallbacks(struct MediaPlayer *m)
{
    int fail = 0;
    char *full = 0;
    struct MediaPlayer_cb *cb;
    int len;

    if (m == 0) {
        fail = 1;
    } else {
        if (CDispatcher_AddCtrlMsgListener(m->owner, *m->dispatcher, 12, sMediaPlayer_Reset_CtrlCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "MediaPlayer_RegisterCallbacks(), CDispatcher_AddCtrlMsgListener() failed.");
        }
        if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, m->name, "", "", sMediaPlayer_MediaPlayer_SysCallCB,
            m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "MediaPlayer_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, *m->dispatcher, m->name, sMediaPlayer_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "MediaPlayer_RegisterCallbacks(), CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        cb = MediaPlayer_callbacks;
        while (cb->msg != 0 && !fail) {
            len = StarRec_PAL_strlen(m->name);
            len += StarRec_PAL_strlen(cb->msg);
            if (GCFStrArray_AllocateNew(m->strArray, len + 1, &full) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(m->owner,
                    "MediaPlayer_RegisterCallbacks(), function call GCFStrArray_AllocateNew() failed.");
            } else {
                StarRec_PAL_strcpy(full, m->name);
                StarRec_PAL_strcat(full, cb->msg);
                if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, full, cb->a, cb->b, cb->call, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "MediaPlayer_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
                } else if (CDispatcher_AddAbrtMsgListener(m->owner, *m->dispatcher, full, cb->abrt, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "MediaPlayer_RegisterCallbacks(), CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    cb++;
            }
        }
        if (CDispatcher_AddEvntMsgListener(m->owner, *m->dispatcher, m->name, sMediaPlayer_Common_EvntCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "MediaPlayer_RegisterCallbacks(), CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}
