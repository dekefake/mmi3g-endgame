/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    void **dispatcher;
    char pad8[0x1c - 8];
    char name[0x7c - 0x1c];
    void *strArray;
};

struct SMS_cb {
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

void sSMS_Reset_CtrlCB(void) __asm__("FUN_08098794");
void sSMS_SMS_SysCallCB(void) __asm__("FUN_08098620");
void sSMS_Common_RespCB(void) __asm__("FUN_08098738");
void sSMS_Common_EvntCB(void) __asm__("FUN_08098668");

int SMS_RegisterCallbacks(struct SMS *m) __asm__("FUN_08097c24");

void sSMS_GetProperties_SysCallCB() __asm__("FUN_08097e8c");
void sSMS_Common_AbortCB() __asm__("FUN_080987f0");
void sSMS_Open_SysCallCB() __asm__("FUN_08098080");
void sSMS_Close_SysCallCB() __asm__("FUN_08098270");
void sSMS_GetSupportedStorages_SysCallCB() __asm__("FUN_080984fc");
void sSMS_GetAvailableStorages_SysCallCB() __asm__("FUN_080983d4");
void sSMS_Download_SysCallCB() __asm__("FUN_080997e8");
void sSMS_Send_SysCallCB() __asm__("FUN_08099310");
void sSMS_Write_SysCallCB() __asm__("FUN_08098ee8");
void sSMS_Read_SysCallCB() __asm__("FUN_0809a434");
void sSMS_WriteSCA_SysCallCB() __asm__("FUN_080990c8");
void sSMS_ReadSCA_SysCallCB() __asm__("FUN_08099548");
void sSMS_SwitchStatus_SysCallCB() __asm__("FUN_0809a608");
void sSMS_SetEventDestination_SysCallCB() __asm__("FUN_080999e0");
void sSMS_SetDevGroup_SysCallCB() __asm__("FUN_08099e74");
void sSMS_Switch_SysCallCB() __asm__("FUN_08099fcc");
void sSMS_DeleteEntry_SysCallCB() __asm__("FUN_0809a7bc");
void sSMS_GetMemState_SysCallCB() __asm__("FUN_0809a95c");

const struct SMS_cb SMS_callbacks[] __asm__("d_082b380c") = {
    { "_GetStorageProperties", "storage_type:[SMS_STORAGE_SM,SMS_STORAGE_ME,SMS_STORAGE_MT,SMS_STORAGE_TE] ",
        "result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED], access_type:[SMS_ACCESS_NONE,SMS_ACCESS_READ_ONLY,SMS_ACCESS_WRITE_ONLY,SMS_ACCESS_READ_WRITE], total_size: INT ,used_size: INT",
        sSMS_GetProperties_SysCallCB, sSMS_Common_AbortCB },
    { "_Open", "assigned_device:STRING, address:STRING",
        "result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_Open_SysCallCB, sSMS_Common_AbortCB },
    { "_Close", "",
        "result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_Close_SysCallCB, sSMS_Common_AbortCB },
    { "_GetSupportedStorages", "",
        "storage_type:LIST(1) OF [SMS_STORAGE_SM,SMS_STORAGE_ME,SMS_STORAGE_MT,SMS_STORAGE_TE], device_id:LIST(1) OF INT, result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_GetSupportedStorages_SysCallCB, sSMS_Common_AbortCB },
    { "_GetAvailableStorages", "",
        "storage_type:LIST(1) OF [SMS_STORAGE_SM,SMS_STORAGE_ME,SMS_STORAGE_MT,SMS_STORAGE_TE], device_id:LIST(1) OF INT, result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_GetAvailableStorages_SysCallCB, sSMS_Common_AbortCB },
    { "_Download", "storage_type:LIST(1) OF [SMS_STORAGE_SM,SMS_STORAGE_ME,SMS_STORAGE_MT,SMS_STORAGE_TE] ",
        "result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_Download_SysCallCB, sSMS_Common_AbortCB },
    { "_Send", "object_id:INT ",
        "msg_reference:INT, result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_Send_SysCallCB, sSMS_Common_AbortCB },
    { "_Write", "object_id:INT ",
        "result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_Write_SysCallCB, sSMS_Common_AbortCB },
    { "_Read",
        "index:INT, storage_type:[SMS_STORAGE_SM,SMS_STORAGE_ME,SMS_STORAGE_MT,SMS_STORAGE_TE], status_change:[SMS_FALSE,SMS_TRUE]",
        "object_id:INT, status_change:[SMS_FALSE,SMS_TRUE], result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_Read_SysCallCB, sSMS_Common_AbortCB },
    { "_WriteSCA", "number:STRING, number_type:INT ",
        "result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_WriteSCA_SysCallCB, sSMS_Common_AbortCB },
    { "_ReadSCA", "",
        "number:STRING, number_type:INT, result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_ReadSCA_SysCallCB, sSMS_Common_AbortCB },
    { "_SwitchStatus", "index: INT, storage_type:[SMS_STORAGE_SM,SMS_STORAGE_ME,SMS_STORAGE_MT,SMS_STORAGE_TE]",
        "result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_SwitchStatus_SysCallCB, sSMS_Common_AbortCB },
    { "_SetEventDestination", "destination: STRING",
        "result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_SetEventDestination_SysCallCB, sSMS_Common_AbortCB },
    { "_SetDevGroup", "dev_group_id: INT",
        "result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_SetDevGroup_SysCallCB, sSMS_Common_AbortCB },
    { "_Switch", "storage_type:LIST(1) OF [SMS_STORAGE_SM,SMS_STORAGE_ME,SMS_STORAGE_MT,SMS_STORAGE_TE] ",
        "device_id:LIST(1) OF INT, result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_Switch_SysCallCB, sSMS_Common_AbortCB },
    { "_DeleteEntry", "object_id: INT, location:[SMS_DELETE_DB_ONLY,SMS_DELETE_DB_AND_DEVICE,SMS_DELETE_DEVICE_ONLY]",
        "result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_DeleteEntry_SysCallCB, sSMS_Common_AbortCB },
    { "_GetMemState", "",
        "state:[SMS_MEMSTATE_UNDEFINED,SMS_MEMSTATE_FREE,SMS_MEMSTATE_FULL,SMS_MEMSTATE_OVERFLOW], result:[SMS_RESULT_TIMEOUT,SMS_RESULT_OK,SMS_RESULT_NOT_SUPPORTED,SMS_RESULT_NOT_ALLOWED,SMS_RESULT_PARAMETER_ERROR,SMS_RESULT_SYSTEM_ERROR,SMS_RESULT_ABORTED]",
        sSMS_GetMemState_SysCallCB, sSMS_Common_AbortCB },
    { 0 },
};

int SMS_RegisterCallbacks(struct SMS *m)
{
    int fail = 0;
    char *full = 0;
    struct SMS_cb *cb;
    int len;

    if (m == 0) {
        fail = 1;
    } else {
        if (CDispatcher_AddCtrlMsgListener(m->owner, *m->dispatcher, 12, sSMS_Reset_CtrlCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_RegisterCallbacks(), function call CDispatcher_AddCtrlMsgListener() failed.");
        }
        if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, m->name, "", "", sSMS_SMS_SysCallCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_RegisterCallbacks(), function call CDispatcher_AddCallMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, *m->dispatcher, m->name, sSMS_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_RegisterCallbacks(), function call CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        cb = SMS_callbacks;
        while (cb->msg != 0 && !fail) {
            len = StarRec_PAL_strlen(m->name);
            len += StarRec_PAL_strlen(cb->msg);
            if (GCFStrArray_AllocateNew(m->strArray, len + 1, &full) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_RegisterCallbacks(), function call GCFStrArray_AllocateNew() failed.");
            } else {
                StarRec_PAL_strcpy(full, m->name);
                StarRec_PAL_strcat(full, cb->msg);
                if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, full, cb->a, cb->b, cb->call, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_RegisterCallbacks(), function call CDispatcher_AddCallMsgListener() failed.");
                } else if (CDispatcher_AddAbrtMsgListener(m->owner, *m->dispatcher, full, cb->abrt, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_RegisterCallbacks(), function call CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    cb++;
            }
        }
        if (CDispatcher_AddEvntMsgListener(m->owner, *m->dispatcher, m->name, sSMS_Common_EvntCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_RegisterCallbacks(), function call CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}
