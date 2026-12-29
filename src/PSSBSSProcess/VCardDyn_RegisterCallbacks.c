/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    void **dispatcher;
    char pad8[0x14 - 8];
    void *strArray;
    char pad18[0xbc - 0x18];
    char name[0x100];
};

struct VCardDyn_cb {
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

void sVCardDyn_Reset_CtrlCB(void) __asm__("FUN_080a1198");
void sVCardDyn_VCard_SysCallCB(void) __asm__("FUN_080a1020");
void sVCardDyn_Common_RespCB(void) __asm__("FUN_080a113c");
void sVCardDyn_Common_EvntCB(void) __asm__("FUN_080a1068");

int VCardDyn_RegisterCallbacks(struct VCardDyn *m) __asm__("FUN_080a0afc");

void sVCardDyn_Open_SysCallCB() __asm__("FUN_080a0d64");
void sVCardDyn_Common_AbortCB() __asm__("FUN_080a11f4");
void sVCardDyn_Close_SysCallCB() __asm__("FUN_080a0ef0");
void sVCardDyn_SetEventDest_SysCallCB() __asm__("FUN_080a16f8");
void sVCardDyn_SetDevGroup_SysCallCB() __asm__("FUN_080a1b9c");
void sVCardDyn_GetAvailableStorage_SysCallCB() __asm__("FUN_080a1cf4");
void sVCardDyn_Send_SysCallCB() __asm__("FUN_080a1fa0");

const struct VCardDyn_cb VCardDyn_callbacks[] __asm__("d_082bfbac") = {
    { "_Open", "address:STRING, service:STRING",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCardDyn_Open_SysCallCB, sVCardDyn_Common_AbortCB },
    { "_Close", "",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCardDyn_Close_SysCallCB, sVCardDyn_Common_AbortCB },
    { "_SetEventDestination", "destination : STRING ",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCardDyn_SetEventDest_SysCallCB, sVCardDyn_Common_AbortCB },
    { "_SetDevGroup", "dev_group_id: INT",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCardDyn_SetDevGroup_SysCallCB, sVCardDyn_Common_AbortCB },
    { "_GetAvailableStorage", "",
        "device_id: INT, result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCardDyn_GetAvailableStorage_SysCallCB, sVCardDyn_Common_AbortCB },
    { "_Send", "object_id: LIST(1) OF INT",
        "result:[VCARD_RESULT_TIMEOUT,VCARD_RESULT_OK,VCARD_RESULT_INCOMPLETE,VCARD_RESULT_NOT_SUPPORTED,VCARD_RESULT_NOT_ALLOWED,VCARD_RESULT_PARAMETER_ERROR,VCARD_RESULT_SYSTEM_ERROR,VCARD_RESULT_ABORTED]",
        sVCardDyn_Send_SysCallCB, sVCardDyn_Common_AbortCB },
    { 0 },
};

int VCardDyn_RegisterCallbacks(struct VCardDyn *m)
{
    int fail = 0;
    char *full = 0;
    struct VCardDyn_cb *cb;
    int len;

    if (m == 0) {
        fail = 1;
    } else {
        if (CDispatcher_AddCtrlMsgListener(m->owner, *m->dispatcher, 12, sVCardDyn_Reset_CtrlCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "VCardDyn_RegisterCallbacks(), function call CDispatcher_AddCtrlMsgListener() failed.");
        }
        if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, m->name, "", "", sVCardDyn_VCard_SysCallCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "VCardDyn_RegisterCallbacks(), function call CDispatcher_AddCallMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, *m->dispatcher, m->name, sVCardDyn_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "VCardDyn_RegisterCallbacks(), function call CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        cb = VCardDyn_callbacks;
        while (cb->msg != 0 && !fail) {
            len = StarRec_PAL_strlen(m->name);
            len += StarRec_PAL_strlen(cb->msg);
            if (GCFStrArray_AllocateNew(m->strArray, len + 1, &full) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(m->owner,
                    "VCardDyn_RegisterCallbacks(), function call GCFStrArray_AllocateNew() failed.");
            } else {
                StarRec_PAL_strcpy(full, m->name);
                StarRec_PAL_strcat(full, cb->msg);
                if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, full, cb->a, cb->b, cb->call, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "VCardDyn_RegisterCallbacks(), function call CDispatcher_AddCallMsgListener() failed.");
                } else if (CDispatcher_AddAbrtMsgListener(m->owner, *m->dispatcher, full, cb->abrt, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "VCardDyn_RegisterCallbacks(), function call CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    cb++;
            }
        }
        if (CDispatcher_AddEvntMsgListener(m->owner, *m->dispatcher, m->name, sVCardDyn_Common_EvntCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "VCardDyn_RegisterCallbacks(), function call CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}
