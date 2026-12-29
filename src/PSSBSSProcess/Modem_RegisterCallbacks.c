/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Modem {
    void *owner;
    void **dispatcher;
    char name[64];
    void *strArray;
};

struct Modem_cb {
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

void sModem_Modem_SysCallCB(void) __asm__("FUN_0816557c");
void sModem_Common_RespCB(void) __asm__("FUN_0816635c");

int Modem_RegisterCallbacks(struct Modem *m) __asm__("FUN_08164f00");

void sModem_Open_SysCallCB() __asm__("FUN_081653a0");
void sModem_Common_AbortCB() __asm__("FUN_08165070");
void sModem_Close_SysCallCB() __asm__("FUN_081652dc");
void sModem_OpenDC_SysCallCB() __asm__("FUN_08165fb8");
void sModem_Sys_AbortCB() __asm__("FUN_081662f4");
void sModem_Start_SysCallCB() __asm__("FUN_08165154");
void sModem_EndDC_SysCallCB() __asm__("FUN_08165e78");

const struct Modem_cb Modem_callbacks[] __asm__("d_08353e30") = {
    { "_Open", "handle:INT, write_call_name:STRING, read_call_name:STRING, max_read:INT, max_write:INT ",
        "result:[MODEM_RESULT_TIMEOUT,MODEM_RESULT_OK,MODEM_RESULT_NOT_SUPPORTED,MODEM_RESULT_NOT_ALLOWED,MODEM_RESULT_PARAMETER_ERROR,MODEM_RESULT_SYSTEM_ERROR,MODEM_RESULT_ABORTED]",
        sModem_Open_SysCallCB, sModem_Common_AbortCB },
    { "_Close", "",
        "result:[MODEM_RESULT_TIMEOUT,MODEM_RESULT_OK,MODEM_RESULT_NOT_SUPPORTED,MODEM_RESULT_NOT_ALLOWED,MODEM_RESULT_PARAMETER_ERROR,MODEM_RESULT_SYSTEM_ERROR,MODEM_RESULT_ABORTED]",
        sModem_Close_SysCallCB, sModem_Common_AbortCB },
    { "_OpenDataConnection",
        "number:STRING, type:[v34,v110],datamode:[asynchron,synchron],line:[transparent,nontransparent]",
        "result:[MODEM_RESULT_TIMEOUT,MODEM_RESULT_OK,MODEM_RESULT_NOT_SUPPORTED,MODEM_RESULT_NOT_ALLOWED,MODEM_RESULT_PARAMETER_ERROR,MODEM_RESULT_SYSTEM_ERROR,MODEM_RESULT_ABORTED],write_call_name:STRING, read_call_name:STRING, handle:INT ",
        sModem_OpenDC_SysCallCB, sModem_Sys_AbortCB },
    { "_Start", "",
        "result:[MODEM_RESULT_TIMEOUT,MODEM_RESULT_OK,MODEM_RESULT_NOT_SUPPORTED,MODEM_RESULT_NOT_ALLOWED,MODEM_RESULT_PARAMETER_ERROR,MODEM_RESULT_SYSTEM_ERROR,MODEM_RESULT_ABORTED],write_call_name:STRING, read_call_name:STRING, handle:INT ",
        sModem_Start_SysCallCB, sModem_Sys_AbortCB },
    { "_EndDataConnection", "",
        "result:[MODEM_RESULT_TIMEOUT,MODEM_RESULT_OK,MODEM_RESULT_NOT_SUPPORTED,MODEM_RESULT_NOT_ALLOWED,MODEM_RESULT_PARAMETER_ERROR,MODEM_RESULT_SYSTEM_ERROR,MODEM_RESULT_ABORTED]",
        sModem_EndDC_SysCallCB, sModem_Common_AbortCB },
    { 0 },
};

int Modem_RegisterCallbacks(struct Modem *m)
{
    int fail = 0;
    char *full = 0;
    struct Modem_cb *cb;
    int len;

    if (m == 0) {
        fail = 1;
    } else {
        if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, m->name, "", "", sModem_Modem_SysCallCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner, "Modem_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, *m->dispatcher, m->name, sModem_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "Modem_RegisterCallbacks(), CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        cb = Modem_callbacks;
        while (cb->msg != 0 && !fail) {
            len = StarRec_PAL_strlen(m->name);
            len += StarRec_PAL_strlen(cb->msg);
            if (GCFStrArray_AllocateNew(m->strArray, len + 1, &full) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(m->owner,
                    "Modem_RegisterCallbacks(), function call GCFStrArray_AllocateNew() failed.");
            } else {
                StarRec_PAL_strcpy(full, m->name);
                StarRec_PAL_strcat(full, cb->msg);
                if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, full, cb->a, cb->b, cb->call, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "Modem_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
                } else if (CDispatcher_AddAbrtMsgListener(m->owner, *m->dispatcher, full, cb->abrt, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "Modem_RegisterCallbacks(), CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    cb++;
            }
        }
    }
    return fail;
}
