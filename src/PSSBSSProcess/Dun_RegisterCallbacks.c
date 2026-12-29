/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Dun {
    void *owner;
    void **dispatcher;
    char name[64];
    void *strArray;
};

struct Dun_cb {
    const char *msg;
    const char *a;
    const char *b;
    void (*call)(void);
    void (*abrt)(void);
};

int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int GCFStrArray_AllocateNew(void *arr, int size, char **out) __asm__("GCFStrArray_AllocateNew");

void sDun_Dun_SysCallCB(void) __asm__("FUN_081669a8");
void sDun_Common_RespCB(void) __asm__("FUN_081671bc");

int Dun_RegisterCallbacks(struct Dun *m) __asm__("FUN_08166640");

void sDun_Open_SysCallCB() __asm__("FUN_08166d3c");
void sDun_Common_AbortCB() __asm__("FUN_081667b0");
void sDun_Close_SysCallCB() __asm__("FUN_081668d0");

const struct Dun_cb Dun_callbacks[] __asm__("d_08354f7c") = {
    { "_Open",
        "terminal_handle:INT, terminal_write_call_name:STRING, terminal_read_call_name:STRING, gw_handle:INT, gw_write_call_name:STRING, gw_read_call_name:STRING",
        "result:[DUN_RESULT_TIMEOUT,DUN_RESULT_OK,DUN_RESULT_NOT_SUPPORTED,DUN_RESULT_NOT_ALLOWED,DUN_RESULT_PARAMETER_ERROR,DUN_RESULT_SYSTEM_ERROR,DUN_RESULT_ABORTED]",
        sDun_Open_SysCallCB, sDun_Common_AbortCB },
    { "_Close", "",
        "result:[DUN_RESULT_TIMEOUT,DUN_RESULT_OK,DUN_RESULT_NOT_SUPPORTED,DUN_RESULT_NOT_ALLOWED,DUN_RESULT_PARAMETER_ERROR,DUN_RESULT_SYSTEM_ERROR,DUN_RESULT_ABORTED]",
        sDun_Close_SysCallCB, sDun_Common_AbortCB },
    { 0 },
};

int Dun_RegisterCallbacks(struct Dun *m)
{
    int fail = 0;
    char *full = 0;
    struct Dun_cb *cb;
    int len;

    if (m == 0) {
        fail = 1;
    } else {
        if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, m->name, "", "", sDun_Dun_SysCallCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner, "Dun_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, *m->dispatcher, m->name, sDun_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner, "Dun_RegisterCallbacks(), CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        cb = Dun_callbacks;
        while (cb->msg != 0 && !fail) {
            len = StarRec_PAL_strlen(m->name);
            len += StarRec_PAL_strlen(cb->msg);
            if (GCFStrArray_AllocateNew(m->strArray, len + 1, &full) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(m->owner,
                    "Dun_RegisterCallbacks(), function call GCFStrArray_AllocateNew() failed.");
            } else {
                StarRec_PAL_strcpy(full, m->name);
                StarRec_PAL_strcat(full, cb->msg);
                if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, full, cb->a, cb->b, cb->call, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "Dun_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
                } else if (CDispatcher_AddAbrtMsgListener(m->owner, *m->dispatcher, full, cb->abrt, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "Dun_RegisterCallbacks(), CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    cb++;
            }
        }
    }
    return fail;
}
