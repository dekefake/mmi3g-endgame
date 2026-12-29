/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    void **dispatcher;
    char pad8[0x18 - 8];
    char name[0xf4 - 0x18];
    void *strArray;
};

struct VCard_cb {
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

void sVCard_Reset_CtrlCB(void) __asm__("FUN_08050584");
void sVCard_VCard_SysCallCB(void) __asm__("FUN_0805046c");
void sVCard_Common_RespCB(void) __asm__("FUN_08051764");
void sVCard_Common_EvntCB(void) __asm__("FUN_080504b4");

int VCard_RegisterCallbacks(struct VCard *m) __asm__("FUN_0804ff5c");

void sVCard_Open_SysCallCB() __asm__("FUN_080501c4");
void sVCard_Common_AbortCB() __asm__("FUN_080505e0");
void sVCard_Close_SysCallCB() __asm__("FUN_08050350");
void sVCard_SetEventDest_SysCallCB() __asm__("FUN_0805075c");
void sVCard_RecvAccept_SysCallCB() __asm__("FUN_080508a0");
void sVCard_RecvAbort_SysCallCB() __asm__("FUN_08050a00");
void sVCard_RecvGetData_SysCallCB() __asm__("FUN_08050b24");
void sVCard_SendAbort_SysCallCB() __asm__("FUN_080510c4");
void sVCard_SendInfo_SysCallCB() __asm__("FUN_080515ec");
void sVCard_SendPutData_SysCallCB() __asm__("FUN_08051328");

const struct VCard_cb VCard_callbacks[] __asm__("d_0824a940") = {
    { "_Open", "address:STRING, service:STRING",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCard_Open_SysCallCB, sVCard_Common_AbortCB },
    { "_Close", "",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCard_Close_SysCallCB, sVCard_Common_AbortCB },
    { "_SetEventDestination", "destination : STRING ",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCard_SetEventDest_SysCallCB, sVCard_Common_AbortCB },
    { "_ReceiveAccept", "accept:[VCARD_RECV_ACCEPT_TRUE,VCARD_RECV_ACCEPT_FALSE]",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCard_RecvAccept_SysCallCB, sVCard_Common_AbortCB },
    { "_ReceiveAbort", "",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCard_RecvAbort_SysCallCB, sVCard_Common_AbortCB },
    { "_ReceiveGetData", "codec:[CODEC_NONE,CODEC_HEX],blocksize : INT ",
        "more:[VCARD_RECV_MORE_ON,VCARD_RECV_MORE_OFF],data: STRING, result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCard_RecvGetData_SysCallCB, sVCard_Common_AbortCB },
    { "_SendAbort", "",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCard_SendAbort_SysCallCB, sVCard_Common_AbortCB },
    { "_SendInfo", "name : STRING, size : INT",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCard_SendInfo_SysCallCB, sVCard_Common_AbortCB },
    { "_SendPutData", "data : STRING, more:[FALSE,TRUE]",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCard_SendPutData_SysCallCB, sVCard_Common_AbortCB },
    { 0 },
};

int VCard_RegisterCallbacks(struct VCard *m)
{
    int fail = 0;
    char *full = 0;
    struct VCard_cb *cb;
    int len;

    if (m == 0) {
        fail = 1;
    } else {
        if (CDispatcher_AddCtrlMsgListener(m->owner, *m->dispatcher, 12, sVCard_Reset_CtrlCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner, "VCard_RegisterCallbacks(), CDispatcher_AddCtrlMsgListener() failed.");
        }
        if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, m->name, "", "", sVCard_VCard_SysCallCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner, "VCard_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, *m->dispatcher, m->name, sVCard_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "VCard_RegisterCallbacks(), CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        cb = VCard_callbacks;
        while (cb->msg != 0 && !fail) {
            len = StarRec_PAL_strlen(m->name);
            len += StarRec_PAL_strlen(cb->msg);
            if (GCFStrArray_AllocateNew(m->strArray, len + 1, &full) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(m->owner,
                    "VCard_RegisterCallbacks(), function call GCFStrArray_AllocateNew() failed.");
            } else {
                StarRec_PAL_strcpy(full, m->name);
                StarRec_PAL_strcat(full, cb->msg);
                if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, full, cb->a, cb->b, cb->call, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "VCard_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
                } else if (CDispatcher_AddAbrtMsgListener(m->owner, *m->dispatcher, full, cb->abrt, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "VCard_RegisterCallbacks(), CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    cb++;
            }
        }
        if (CDispatcher_AddEvntMsgListener(m->owner, *m->dispatcher, m->name, sVCard_Common_EvntCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner, "VCard_RegisterCallbacks(), CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}
