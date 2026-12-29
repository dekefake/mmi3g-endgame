/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    void **dispatcher;
    char pad8[0x88 - 8];
    void *strArray;
    char pad8c[0x5b0 - 0x8c];
    char name[4];
};

struct DeviceData_cb {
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

void sDeviceData_Reset_CtrlCB(void) __asm__("FUN_0808a9f0");
void sDeviceData_DeviceData_SysCallCB(void) __asm__("FUN_0808a8d4");
void sDeviceData_Common_RespCB(void) __asm__("FUN_0808bc7c");
void sDeviceData_Common_EvntCB(void) __asm__("FUN_0808a91c");

int DeviceData_RegisterCallbacks(struct DeviceData *m) __asm__("FUN_0808a1e8");

void sDeviceData_Open_SysCallCB() __asm__("FUN_0808a454");
void sDeviceData_Common_AbortCB() __asm__("FUN_0808aa4c");
void sDeviceData_Close_SysCallCB() __asm__("FUN_0808a64c");
void sDeviceData_GetSupportedStorages_SysCallCB() __asm__("FUN_0808a7b0");
void sDeviceData_GetAvailableStorages_SysCallCB() __asm__("FUN_0808cb08");
void sDeviceData_Download_SysCallCB() __asm__("FUN_0808b0f4");
void sDeviceData_SetEventDestination_SysCallCB() __asm__("FUN_0808b308");
void sDeviceData_DeleteEntry_SysCallCB() __asm__("FUN_0808c230");
void sDeviceData_DeleteStorage_SysCallCB() __asm__("FUN_0808c414");
void sDeviceData_SetProfile_SysCallCB() __asm__("FUN_0808c9a4");
void sDeviceData_SetDevGroup_SysCallCB() __asm__("FUN_0808cc30");
void sDeviceData_Switch_SysCallCB() __asm__("FUN_0808cd88");
void sDeviceData_WriteEntry_SysCallCB() __asm__("FUN_0808d738");
void sDeviceData_Authenticate_SysCallCB() __asm__("FUN_0808dd58");
void sDeviceData_DownloadEx_SysCallCB() __asm__("FUN_0808df48");

const struct DeviceData_cb DeviceData_callbacks[] __asm__("d_082a26f0") = {
    { "_Open", "assigned_device:STRING, service:STRING",
        "result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_Open_SysCallCB, sDeviceData_Common_AbortCB },
    { "_Close", "",
        "result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_Close_SysCallCB, sDeviceData_Common_AbortCB },
    { "_GetSupportedStorages", "",
        "storage_type:LIST(1) OF [DD_STORAGE_SM,DD_STORAGE_ME,DD_STORAGE_LD,DD_STORAGE_MC,DD_STORAGE_RC,DD_STORAGE_SIMU_LD,DD_STORAGE_SIMU_MC,DD_STORAGE_SIMU_RC,DD_STORAGE_SIMU_RJ,DD_STORAGE_ON,DD_STORAGE_FD,DD_STORAGE_EN,DD_STORAGE_TA,DD_STORAGE_AP,DD_STORAGE_DC], result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_GetSupportedStorages_SysCallCB, sDeviceData_Common_AbortCB },
    { "_GetAvailableStorages", "",
        "storage_type:LIST(1) OF [DD_STORAGE_SM,DD_STORAGE_ME,DD_STORAGE_LD,DD_STORAGE_MC,DD_STORAGE_RC,DD_STORAGE_SIMU_LD,DD_STORAGE_SIMU_MC,DD_STORAGE_SIMU_RC,DD_STORAGE_SIMU_RJ,DD_STORAGE_ON,DD_STORAGE_FD,DD_STORAGE_EN,DD_STORAGE_TA,DD_STORAGE_AP,DD_STORAGE_DC], device_id:LIST(1) OF INT, result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_GetAvailableStorages_SysCallCB, sDeviceData_Common_AbortCB },
    { "_Download",
        "storage_type:LIST(1) OF [DD_STORAGE_SM,DD_STORAGE_ME,DD_STORAGE_LD,DD_STORAGE_MC,DD_STORAGE_RC,DD_STORAGE_ON,DD_STORAGE_FD,DD_STORAGE_EN,DD_STORAGE_TA,DD_STORAGE_AP,DD_STORAGE_DC] ",
        "storage_type_info:LIST(1) OF [DD_STORAGE_INFO_COMPLETE,DD_STORAGE_INFO_INCOMPLETE,DD_STORAGE_INFO_ABORTED], download_service:LIST(1) OF [NONE,AT,ACC_AT,IRMC,FBUS,FBUS,FBUS_L2CAP,PBAP,PBAP_21,SYNCML], result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_Download_SysCallCB, sDeviceData_Common_AbortCB },
    { "_SetEventDestination", "destination",
        "result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_SetEventDestination_SysCallCB, sDeviceData_Common_AbortCB },
    { "_DeleteEntry",
        "object_id: INT, location:[DD_DELETE_DB_ONLY,DD_DELETE_DB_AND_DEVICE,DD_DELETE_DEVICE_ONLY], object_type:[DD_OT_DEFAULT,DD_OT_CONTACT_OR_CS,DD_OT_SIMU_CS]",
        "result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_DeleteEntry_SysCallCB, sDeviceData_Common_AbortCB },
    { "_DeleteStorage",
        "storage_type:[DD_STORAGE_SM,DD_STORAGE_ME,DD_STORAGE_LD,DD_STORAGE_MC,DD_STORAGE_RC,DD_STORAGE_SIMU_LD,DD_STORAGE_SIMU_MC,DD_STORAGE_SIMU_RC,DD_STORAGE_SIMU_RJ,DD_STORAGE_ON,DD_STORAGE_FD,DD_STORAGE_EN,DD_STORAGE_TA,DD_STORAGE_AP,DD_STORAGE_DC], location:[DD_DELETE_DB_ONLY,DD_DELETE_DB_AND_DEVICE,DD_DELETE_DEVICE_ONLY]",
        "result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_DeleteStorage_SysCallCB, sDeviceData_Common_AbortCB },
    { "_SetProfile", "type: STRING",
        "result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_SetProfile_SysCallCB, sDeviceData_Common_AbortCB },
    { "_SetDevGroup", "dev_group_id: INT",
        "result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_SetDevGroup_SysCallCB, sDeviceData_Common_AbortCB },
    { "_Switch",
        "storage_type:LIST(1) OF [DD_STORAGE_SM,DD_STORAGE_ME,DD_STORAGE_LD,DD_STORAGE_MC,DD_STORAGE_RC,DD_STORAGE_ON,DD_STORAGE_FD,DD_STORAGE_EN,DD_STORAGE_TA,DD_STORAGE_AP,DD_STORAGE_DC] ",
        "device_id:LIST(1) OF INT, result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_Switch_SysCallCB, sDeviceData_Common_AbortCB },
    { "_WriteEntry", "object_id: INT",
        "result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_WriteEntry_SysCallCB, sDeviceData_Common_AbortCB },
    { "_Authenticate",
        "service:[NONE,AT,ACC_AT,IRMC,FBUS,FBUS,FBUS_L2CAP,PBAP,PBAP_21,SYNCML], pin: STRING, userid: STRING",
        "service:[NONE,AT,ACC_AT,IRMC,FBUS,FBUS,FBUS_L2CAP,PBAP,PBAP_21,SYNCML], result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_Authenticate_SysCallCB, sDeviceData_Common_AbortCB },
    { "_DownloadEx",
        "storage_type_list:LIST(1) OF [DD_STORAGE_SM,DD_STORAGE_ME,DD_STORAGE_LD,DD_STORAGE_MC,DD_STORAGE_RC,DD_STORAGE_ON,DD_STORAGE_FD,DD_STORAGE_EN,DD_STORAGE_TA,DD_STORAGE_AP,DD_STORAGE_DC], service_list:LIST(1) OF [AT,ACC_AT,IRMC,FBUS,FBUS,FBUS_L2CAP,PBAP,PBAP_21,SYNCML], ignore_model:INT",
        "storage_type_info_list:LIST(1) OF [DD_STORAGE_INFO_COMPLETE,DD_STORAGE_INFO_INCOMPLETE,DD_STORAGE_INFO_ABORTED], result:[DD_RESULT_TIMEOUT,DD_RESULT_OK,DD_RESULT_NOT_SUPPORTED,DD_RESULT_NOT_ALLOWED,DD_RESULT_PARAMETER_ERROR,DD_RESULT_SYSTEM_ERROR,DD_RESULT_ABORTED,DD_RESULT_DISCARD_DD_ENTRY,DD_RESULT_AUTHENTICATION_FAILED]",
        sDeviceData_DownloadEx_SysCallCB, sDeviceData_Common_AbortCB },
    { 0 },
};

int DeviceData_RegisterCallbacks(struct DeviceData *m)
{
    int fail = 0;
    char *full = 0;
    struct DeviceData_cb *cb;
    int len;

    if (m == 0) {
        fail = 1;
    } else {
        if (CDispatcher_AddCtrlMsgListener(m->owner, *m->dispatcher, 12, sDeviceData_Reset_CtrlCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_RegisterCallbacks(), function call CDispatcher_AddCtrlMsgListener() failed.");
        }
        if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, m->name, "", "", sDeviceData_DeviceData_SysCallCB,
            m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_RegisterCallbacks(), function call CDispatcher_AddCallMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, *m->dispatcher, m->name, sDeviceData_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_RegisterCallbacks(), function call CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        cb = DeviceData_callbacks;
        while (cb->msg != 0 && !fail) {
            len = StarRec_PAL_strlen(m->name);
            len += StarRec_PAL_strlen(cb->msg);
            if (GCFStrArray_AllocateNew(m->strArray, len + 1, &full) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DeviceData_RegisterCallbacks(), function call GCFStrArray_AllocateNew() failed.");
            } else {
                StarRec_PAL_strcpy(full, m->name);
                StarRec_PAL_strcat(full, cb->msg);
                if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, full, cb->a, cb->b, cb->call, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DeviceData_RegisterCallbacks(), function call CDispatcher_AddCallMsgListener() failed.");
                } else if (CDispatcher_AddAbrtMsgListener(m->owner, *m->dispatcher, full, cb->abrt, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DeviceData_RegisterCallbacks(), function call CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    cb++;
            }
        }
        if (CDispatcher_AddEvntMsgListener(m->owner, *m->dispatcher, m->name, sDeviceData_Common_EvntCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "DeviceData_RegisterCallbacks(), function call CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}
